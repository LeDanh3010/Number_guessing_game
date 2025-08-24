#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(NULL));
    int min = 1;
    int max = 100;
    int userInput = 0;
    int randomNum = rand() % (max - min + 1) + min;
    int counter = 0;
    printf("*** NUMBER GUESSING GAME ***\n");
    do{
        printf("Guess a number between %d - %d: ",min,max);
        if(scanf("%d",&userInput) != 1){
            printf("Your input invalid!");
            return 1;
        }
        if(userInput > randomNum){
            printf("TOO HIGH\n");
        }else if(userInput < randomNum){
            printf("TOO LOW\n");
        }else{
            printf("CORRECT\n");
        }
        counter++;
    }while(userInput != randomNum);
    printf("The value correct: %d\n",userInput);
    printf("It took you %d tries",counter);
}

    
