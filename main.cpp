#include <iostream>
#include <cstdlib>
#include<ctime>
using namespace std;
char mazee[7][10] =
{
        "#########",
        "#P......#",
        "#.###..$#",
        "#...G...#",
        "#$..###.#",
        "#....$..#",
        "#########"

};
void showMaze(char maze[7][10]) {
    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 10; j++) {
            cout<<maze[i][j];
        }
        cout<<endl;
    }
    cout<<endl;
}
int movePacman(int &score, int &playerRow , int &playerCol, char &move) {
    if (move=='d') {
        if (mazee[playerRow][playerCol+1] !='#') {
            if (mazee[playerRow][playerCol+1] =='.' ) {
                score=score+10;
            }else if (mazee[playerRow][playerCol+1] =='$'){
                score=score+50;
            }
            mazee[playerRow][playerCol]=' ';
            playerCol++;

            mazee[playerRow][playerCol]='P';

        }
    }
    else if (move=='a') {
        if (mazee[playerRow][playerCol-1] !='#') {
            if (mazee[playerRow][playerCol-1] =='.') {
                score=score+10;
            }else if (mazee[playerRow][playerCol-1] =='$'){
                score=score+50;
            }
            mazee[playerRow][playerCol]=' ';
            playerCol=playerCol-1;
            mazee[playerRow][playerCol]='P';

        }
    }else if (move=='s') {
        if (mazee[playerRow+1][playerCol] !='#') {
            if (mazee[playerRow+1][playerCol] =='.') {
                score=score+10;
            }else if (mazee[playerRow+1][playerCol] =='$'){
                score=score+50;
            }
            mazee[playerRow][playerCol]=' ';
            playerRow++;
            mazee[playerRow][playerCol]='P';

        }
    }else if (move=='w') {
        if (mazee[playerRow-1][playerCol] =='.') {
            score=score+10;
        }else if (mazee[playerRow-1][playerCol] =='$'){
                score=score+50;
        }
        if (mazee[playerRow-1][playerCol] !='#') {
            mazee[playerRow][playerCol]=' ';
            playerRow=playerRow-1;
            mazee[playerRow][playerCol]='P';

        }
    }
    return score;
}
void ghost1(int &ghostRow, int &ghostCol) {
    int num=rand()%3;
    if (num==0) {
        ghostCol=ghostCol+0;
    }else if (num==1) {
        if (mazee[ghostRow][ghostCol+1] != '#') {
            mazee[ghostRow][ghostCol]='.';
            ghostCol=ghostCol+1;
            mazee[ghostRow][ghostCol]='G';
        }
    }else if (num==2) {
        if (mazee[ghostRow][ghostCol-1] != '#') {

            mazee[ghostRow][ghostCol]='.';
            ghostCol=ghostCol-1;
            mazee[ghostRow][ghostCol]='G';
        }
    }
    if (num==0) {
        int numm=rand()%2;
        if (numm==0) {
            if (mazee[ghostRow+1][ghostCol] != '#') {
                mazee[ghostRow][ghostCol]='.';
                ghostRow=ghostRow+1;
                mazee[ghostRow][ghostCol]='G';
            }
        }else if (numm==1) {
            if (mazee[ghostRow-1][ghostCol] != '#') {
                mazee[ghostRow][ghostCol]='.';
                ghostRow=ghostRow-1;
                mazee[ghostRow][ghostCol]='G';
            }

        }
    }
}
int main() {
        int l=1;
        int m=1;
        int h=3;
        int j=4;
        int playerRow = l;
        int playerCol = m;
        int ghostRow = h;
        int ghostCol = j;
        mazee[ghostRow][ghostCol]='G';
        char move= ' ';;
        int score = 0;
        char underneath = ' ';
        srand(time(0));
        while (mazee[playerRow][playerCol-1]!='G') {
            showMaze(mazee);
            cin>>move;
            score = movePacman(score, playerRow,playerCol,move);
            ghost1(ghostRow,ghostCol);
            cout<<"score is:"<<" "<<score<<endl;
        }
        showMaze(mazee);
        cout<<"\n GAME END!!  Your score is"<<score<<endl;

}