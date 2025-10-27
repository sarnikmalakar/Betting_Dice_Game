#include<stdio.h>
#include<stdlib.h>
#include <unistd.h>
// This function is used to generate random numbers from (1 - max).
// +1 as it can also be 0.
int dice_number(int max){
    int x;
    x= rand()%max+1;
    return x;
}


int main(){
    int balance,bet,guess,dice;
    //srand get value from getpid that is always unique that results in random numbers from rand.
    srand(getpid());
    balance=1000;
    //Looping until quit or balance 0.
while(1){
     printf("You have a balance of %d\n",balance);

     printf("What is your bet?\n");
     scanf("%d",&bet);

     printf("What is the guess?(1 - 6 to play and 0 to quit) \n");
     scanf("%d",&guess);
    // User press 0 in order to quit.
     if(guess==0){
      printf("Quit\n");
       return 0;
    }
     printf("Throwing the dice...\n");
     sleep(2);

     dice=dice_number(6);
     printf("%d\n",dice);

     if(guess!=dice){
      balance -=bet;
      printf("Sorry, your balance is $%d\n",balance);
    }
     else{
      balance+=bet*3;
      printf("Congratulation, your balance is $%d\n",balance);
    }

     if(balance==0){
      printf("GAME OVER\n");
       return 0;
    }

     printf("The balance is $%d\n",balance);
}

return 0;

}