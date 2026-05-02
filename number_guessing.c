#include<stdio.h>
#include<stdlib.h>

int main(){
      int num=5;
    printf("NUMBER GUESSING GAME\n");
    printf("Type a random number:\n");
    scanf("%d", &num);

    while(num!=5){
    printf("You are wrong, try again\n");
    scanf("%d", &num);
    if(num==5){
        printf("Correct");
    }
    }

return 0;
}
