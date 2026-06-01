#include <stdio.h>
#include <stdlib.h>

int main()
{
    int secretNum = 5;
    int guessNum;

    while (guessNum != secretNum)
    {
        printf("Enter Your Guess Number:");
        scanf("%d",&guessNum);

        if(guessNum > secretNum)
        {
            printf("Too High! Try Again.\n");
        }
        else if(guessNum < secretNum)
        {
            printf("Too Low! Try Again.\n");
        }

    }
    printf("Congratulations! You Win!\n");
    return 0;
}
