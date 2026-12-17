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