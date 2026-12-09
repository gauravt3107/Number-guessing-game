#include <stdio.h>
int main() {
    int s1,s2,turn,rotation = 1,guess1,guess2;
    printf("RULES FOR THE GAME :\n");
       printf( "1) BOTH PLAYERS SHOULD HAVE THEIR SECRET NUMBER IN THE RANGE OF 1-100.\n");
       printf( "2) A GUESS NUMBER ONCE SELECTED CANNOT BE CHANGED.\n");
        printf( "3) BOTH THE PLAYERS WILL GET INFINITE NUMBER OF ATTEMPTS AND THE FIRST PLAYER  TO GUESS OTHER PLAYER'S NUMBER WINS.\n");
    printf("--------------------PLAYER 1--------------------\n");
    printf("Enter your secret number : ");
    scanf("%d",&s1);
    while(s1<1 || s1>100){
        
            printf("ENTER A NUMBER FROM 1 TO 100\n");
            printf("Enter your secret number : ");
            scanf("%d",&s1);
        }
        for(int i=0;i<50;i++){
            printf("\n");
            }
    printf("--------------------PLAYER 2--------------------\n");
    printf("Enter your secret number : ");
    scanf("%d",&s2);
    while(s2<1 || s2>100){
        
            printf("ENTER A NUMBER FROM 1 TO 100\n");
            printf("Enter your secret number : ");
            scanf("%d",&s2);
        }
         for(int i=0;i<50;i++){
            printf("\n");
            }
    while(1){
        if(rotation % 2 != 0){
             turn = 1;
             printf("PLAYER %d'S TURN\n",turn);
        printf("ENTER YOUR GUESS : \n");
        scanf("%d",&guess1);
           if(guess1 == s2){
            printf("THE GUESS MATCHES THE SECRET NUMBER OF PLAYER 2.\n");
             break;
        }
        else if (guess1 < s2){
            printf("THE NUMBER IS HIGHER THAN THIS.\n");
        }
        else if(guess1 > s2){
        printf("THE NUMBER IS LOWER THAN THIS.\n");
        }
        }
        else{
            turn = 2;
             printf("PLAYER %d'S TURN\n",turn);
        printf("ENTER YOUR GUESS : \n");
        scanf("%d",&guess2);
        
       
        
        
        if(guess2 == s1){
            printf("THE GUESS MATCHES THE SECRET NUMBER OF PLAYER 1.\n");
            break;
        }
        else if (guess2 < s1){
            printf("THE NUMBER IS HIGHER THAN THIS.\n");
        }
        else if(guess2 > s1){
        printf("THE NUMBER IS LOWER THAN THIS.\n");
        }
    }
            
        
        rotation++;
    }

    return 0;
}
