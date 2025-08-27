#include <stdio.h> //responsible for printing and inputs, needed almost every code
#include <stdlib.h> //for random generator
#include <time.h> // for time

int main(){
    //code
    int number = 0;
    int guess = 0;
    int attempt = 10;
    int guesses = 0;

    srand(time(NULL)); //random number genetator, srand gives random number, time(NULL) has seed change so random number everytime
    number = rand() % 100 + 1; //formula is rand() % (max - min + 1) + min

    printf("---------------------------------------------------------------------------\n");
    printf("Welcome to javier's first game in C!\n");
    printf("\nI have picked a number 1 - 100. You will need to choose which one I picked.\n");
    printf("---------------------------------------------------------------------------\n");

    do{
        printf("Enter your guess(%d attempts left): ", attempt);
        scanf("%d", &guess);
        attempt--;
        guesses++;

        if (attempt == 0){
            printf("You have no attempts left.. you lose. \n");
            printf("The number was: %d\n", number);
            printf("---------------------------------------------------------------------------\n");
            break;
        }

        if (guess > number){
            printf("Oops! Wrong number. try aiming a little lower..\n");
        } else if (guess < number){
            printf("Oops! Wrong number. try aiming a little higher..\n");
        } else{
            printf("Congrats! You got the number in %d attempts :D\n", guesses);
                printf("---------------------------------------------------------------------------\n");
        }
    } while (guess != number);

    return 0; //needed everytime so system knows program finished
}
