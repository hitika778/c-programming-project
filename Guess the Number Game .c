/*guess the number game */
#include<stdio.h>
int main()
{
    int guess, attempts=0, number;
    number = 77;
    printf("guess 1 number between(1-100) :");
    scanf("%d", &guess);
    attempts++;

    while (guess != number)
    {
        printf("sorry! you lose the game try again ..\n");
        printf("guess again: ");
        scanf("%d", &guess);
        attempts++;
    }

    printf("congratulation, you win the game\n");
    printf("you took %d attempts\n", attempts);
    return 0;
}
