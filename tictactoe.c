#include <stdio.h>

char board[3][3];

void initBoard();
void displayBoard();
void playerInput();
char checkwinner();

int main()
{
    char choice;
    do {
    initBoard();
    displayBoard();
    playerInput();
    printf("\ndo you want to play again (y/n): ");
    scanf(" %c",&choice);
    }
    while (choice == 'y' || choice == 'Y');
    printf("\nThanks for playing");
}

void initBoard()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            board[i][j] = ' ';
        }
    }
}

void displayBoard()
{
    printf("\n");
    for (int i = 0; i < 3; i++)
    {
        printf(" %c | %c | %c ", board[i][0], board[i][1], board[i][2]);
        if (i != 2)
        {
            printf("\n---|---|---\n");
        }
    }
}

void playerInput()
{
    int turnCount = 0;
    printf("\n\nRule - first turn will be of X then O\n\n");

    // for (int i = 0;; i++)      // its an infinte loop which can cause problem at the end but if we use while loop with turncount<9 it will work nicely
    while(turnCount<9)
    {
        printf("\nPlayer %c's turn\n",(turnCount%2==0)?'X':'O');
        int row, col;
        printf("\nenter row (1-3): ");
        scanf("%d", &row);
        printf("\nenter col (1-3): ");
        scanf("%d", &col);
        if (row > 3 || row<=0 || col > 3 || col<=0)
        {
            printf("you are going out of range please follow the instructions \n");
        }
        else
        {
            if (turnCount % 2 == 0)
            {
                if (board[row - 1][col - 1] == 'X' || board[row - 1][col - 1] == 'O')
                {
                    printf("used slot\n");
                }
                else
                {
                    board[row - 1][col - 1] = 'X';
                    displayBoard();
                    if (checkwinner() == 'c'){
                        // printf("Dash");
                        break;
                    }
                    turnCount++;
                }
            }
            else
            {
                if (board[row - 1][col - 1] == 'X' || board[row - 1][col - 1] == 'O')
                {
                    printf("\nUsed Slot\n");
                }
                else
                {
                    board[row - 1][col - 1] = 'O';
                    displayBoard();
                    if (checkwinner() == 'c'){
                        break;
                    }
                    // displayBoard();
                    turnCount++;
                }
            }
        }
    }
    if (turnCount == 9){
        printf("\n\n\n its a draw \n");
    }
}

char checkwinner(){
    for (int i = 0; i<3; i++){
        if (board[i][0]==board[i][1] && board[i][1] == board[i][2]){
            if (board[i][0] != ' '){
                printf("\n\nwinner is %c",board[i][0]);
                return 'c';
            }
        }
        
        if (board[0][i]==board[1][i] && board[1][i] == board[2][i]){
            if (board[0][i] != ' '){
                printf("\n\nwinner is %c",board[0][i]);
                return 'c';
            }
        }
        
    }

    if (board[0][0] == board[1][1] && board[1][1] == board[2][2]){
        if (board[0][0] != ' '){
            printf("\n\nwinner is %c",board[0][0]);
            return 'c';
        }
    }
    
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0]){
        if (board[0][2] != ' '){
            printf("\n\nwinner is %c",board[0][2]);
            return 'c';
        }
    }
    return ' ';
}