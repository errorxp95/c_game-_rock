// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

// int userChoice();
// int computerChoice();
// void finalwinner(int userChoice, int computerChoice);

// int main()
// {

//     srand(time(NULL)); // help to creat rand num with the help of time
//     int user = userChoice();
//     int computer = computerChoice();

//     switch (user)
//     {
//     case 1:
//         printf("You chose ROCK\n");
//         break;
//     case 2:
//         printf("You chose PAPER\n");
//         break;
//     case 3:
//         printf("You chose SEASSOR\n");
//         break;
//     }

//     switch (computer)
//     {
//     case 1:
//         printf("computer chose ROCK\n");
//         break;
//     case 2:
//         printf("computer chose PAPER\n");
//         break;
//     case 3:
//         printf("computer chose SEASSOR\n");
//         break;
//     }

//     finalwinner(user, computer); // note that the sequence

//     return 0;
// }

// int userChoice()
// {

//     int num;
//     do
//     {
//         printf("1. ROCK\n2. PAPER\n3. SEASSOR\n");
//         printf("Chose the following: ");
//         scanf("%d", &num);
//     } while (num > 3 || num < 1);

//     return num;
// }
// int computerChoice()
// {
//     return (rand() % 3) + 1; // (rand()%(max - min + 1)) + min
// }
// void finalwinner(int userChoice, int computerChoice)
// {
//     if (userChoice == computerChoice)
//     {
//         printf("Mach TIE!");
//     }
//     else if ((userChoice == 1 && computerChoice == 3) || (userChoice == 2 && computerChoice == 1) || (userChoice == 3 && computerChoice == 2))
//     {
//         printf("Congrachulation You WIN");
//     }
//     else
//     {
//         printf("Computer WIN");
//     }
// }

//=======================================================================================================================================================================================================================================================================================

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function Declarations
int userChoice();
int computerChoice();
void printChoice(int choice);
void finalWinner(int userChoice, int computerChoice);

int main()
{
    // Seed random number generator with time
    srand(time(NULL));

    int user = userChoice();
    int computer = computerChoice();

    // Print choices using our helper function
    printf("You chose: ");
    printChoice(user);

    printf("Computer chose: ");
    printChoice(computer);

    // Announce the winner
    finalWinner(user, computer);

    return 0;
}

// Function to get the user's choice
int userChoice()
{
    int num;
    do
    {
        printf("\n1. ROCK\n2. PAPER\n3. SCISSORS\n");
        printf("Choose (1-3): ");
        scanf("%d", &num);
    } while (num > 3 || num < 1);

    return num;
}

// Function to generate random choice for computer (1, 2, or 3)
int computerChoice()
{
    return (rand() % 3) + 1;
}

// Helper function to print the text using switch
void printChoice(int choice)
{
    switch (choice)
    {
    case 1:
        printf("ROCK\n");
        break;
    case 2:
        printf("PAPER\n");
        break;
    case 3:
        printf("SCISSORS\n");
        break;
    }
}

// Function to determine who won
void finalWinner(int userChoice, int computerChoice)
{
    if (userChoice == computerChoice)
    {
        printf("\nResult: Match TIE!\n");
    }
    else if ((userChoice == 1 && computerChoice == 3) || 
             (userChoice == 2 && computerChoice == 1) || 
             (userChoice == 3 && computerChoice == 2))
    {
        printf("\nResult: Congratulations! You WIN!\n");
    }
    else
    {
        printf("\nResult: Computer WINS!\n");
    }
}