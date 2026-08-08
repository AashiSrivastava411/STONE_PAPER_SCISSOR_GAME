/*STONE PAPER SCISSOR GAME*/
/*Author ~ Aashi Srivastava*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{

    printf("               WELCOME!!         \n");
    printf("\n");

    printf("****LET'S PLAY ROCK PAPER AND SCISSOR!!****\n");
    printf("\n");

    srand(time(0));

    int player, computer = rand() % 3;

    printf("ENTER:\n0 FOR ROCK\n1 FOR PAPER\n2 FOR SCISSOR\n");

    while(1){

        scanf("%d", &player);

    printf("%d\n", computer);


        if (player == computer)
        {

            printf("TIE!!\n");
        }

        else if (player == 0 && computer == 1 || player == 1 && computer == 2 || player == 2 && computer == 0)
        {

            printf("YOU LOOSE (*^*)\n");
            printf("TRY AGAIN!!\n");
            
        }

        else
        {

            printf("YAY!!(*v*)\n");
            printf("CONGRATULATIONS!!\n")
            printf("YOU WIN!!\n");
            

        }


    }

    
        
    

    return 0;
}

