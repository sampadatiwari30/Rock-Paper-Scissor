// Rock Paper Scissors Game in C
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to implement the game
int game(char you, char computer)
{
    if (you == computer)
        return -1;

    if (you == 's' && computer == 'p')
        return 0;
    else if (you == 'p' && computer == 's')
        return 1;

    if (you == 's' && computer == 'z')
        return 1;
    else if (you == 'z' && computer == 's')
        return 0;

    if (you == 'p' && computer == 'z')
        return 0;
    else if (you == 'z' && computer == 'p')
        return 1;

    return 0;
}

int main()
{
    int n;
    char you, computer, result;

    int playerScore = 0;
    int computerScore = 0;
    int drawScore = 0;

    char playAgain = 'Y';

    srand(time(NULL));

    while (playAgain == 'Y' || playAgain == 'y')
    {
        // Random Computer Choice
        n = rand() % 3;

        switch(n)
        {
            case 0:
                computer = 's';
                break;

            case 1:
                computer = 'p';
                break;

            case 2:
                computer = 'z';
                break;
        }

        printf("\n=========================================\n");
        printf("        ROCK PAPER SCISSORS GAME\n");
        printf("=========================================\n");

        // Input Validation
        do
        {
            printf("\nEnter s for STONE");
            printf("\nEnter p for PAPER");
            printf("\nEnter z for SCISSOR");

            printf("\n\nYour Choice : ");

            scanf(" %c",&you);

            if(you!='s' && you!='p' && you!='z')
            {
                printf("\nInvalid Choice! Please enter s, p or z.\n");
            }

        }while(you!='s' && you!='p' && you!='z');

        result = game(you,computer);

        if(result==-1)
        {
            printf("\nGame Draw!\n");
            drawScore++;
        }
        else if(result==1)
        {
            printf("\nCongratulations! You Won!\n");
            playerScore++;
        }
        else
        {
            printf("\nComputer Won!\n");
            computerScore++;
        }

        printf("\n----------------------------------\n");

        printf("You Chose      : ");

        if(you=='s')
            printf("STONE");
        else if(you=='p')
            printf("PAPER");
        else
            printf("SCISSOR");

        printf("\nComputer Chose : ");

        if(computer=='s')
            printf("STONE");
        else if(computer=='p')
            printf("PAPER");
        else
            printf("SCISSOR");

        printf("\n");

        printf("\nCurrent Score");
        printf("\n----------------------------------\n");
        printf("You      : %d\n",playerScore);
        printf("Computer : %d\n",computerScore);
        printf("Draws    : %d\n",drawScore);

        int total = playerScore + computerScore + drawScore;

        printf("----------------------------------\n");

        printf("Total Matches : %d\n",total);

        if(total!=0)
        {
            printf("Win Rate      : %.2f%%\n",
            (playerScore*100.0)/total);
        }

        printf("----------------------------------\n");

        if(playerScore>computerScore)
        {
            printf("\nYou are currently leading!\n");
        }
        else if(computerScore>playerScore)
        {
            printf("\nComputer is currently leading!\n");
        }
        else
        {
            printf("\nBoth are tied!\n");
        }

        printf("\nDo you want to play again? (Y/N): ");
        scanf(" %c",&playAgain);
    }

    printf("\n=========================================\n");
    printf("             FINAL SCORE\n");
    printf("=========================================\n");

    printf("You      : %d\n",playerScore);
    printf("Computer : %d\n",computerScore);
    printf("Draws    : %d\n",drawScore);

    if(playerScore>computerScore)
    {
        printf("\nCongratulations! You won the game.\n");
    }
    else if(computerScore>playerScore)
    {
        printf("\nComputer won the game.\n");
    }
    else
    {
        printf("\nThe game ended in a draw.\n");
    }

    printf("\nThank you for playing!\n");

    return 0;
}