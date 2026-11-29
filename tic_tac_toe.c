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
if(board[0][0] == board[1][1] &&
       board[1][1] == board[2][2])
        return 1;

    if(board[0][2] == board[1][1] &&
       board[1][1] == board[2][0])
        return 1;

    return 0;
}

int main()
{
    int choice, row, col;
    char player = 'X';

    printf("===== TIC TAC TOE =====\n");

    for(int turn = 0; turn < 9; turn++)
    {
        display();

        printf("\nPlayer %c, enter position (1-9): ", player);
        scanf("%d", &choice);

        if(choice < 1 || choice > 9)
        {
            printf("Invalid position! Try again.\n");
            turn--;
            continue;
        }
row = (choice - 1) / 3;
        col = (choice - 1) % 3;

        if(board[row][col] == 'X' ||
           board[row][col] == 'O')
        {
            printf("Position already occupied! Try again.\n");
            turn--;
            continue;
        }

        board[row][col] = player;

        if(checkWin())
        {
            display();
            printf("\nPlayer %c wins!\n", player);
            return 0;
        }

        if(player == 'X')
            player = 'O';
        else
            player = 'X';
    }

    display();
    printf("\nGame Draw!\n");

    return 0;
}
