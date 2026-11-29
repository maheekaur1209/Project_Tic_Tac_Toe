#include <stdio.h>

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void display()
{
    printf("\n");
    for(int i = 0; i < 3; i++)
    {
        printf(" %c | %c | %c \n",
        board[i][0], board[i][1], board[i][2]);

        if(i < 2)
            printf("---|---|---\n");
    }
}

int checkWin()
{
    for(int i = 0; i < 3; i++)
    {
        if(board[i][0] == board[i][1] &&
           board[i][1] == board[i][2])
            return 1;

        if(board[0][i] == board[1][i] &&
           board[1][i] == board[2][i])
            return 1;
    }
