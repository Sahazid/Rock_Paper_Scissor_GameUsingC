#include<stdio.h>
#include<stdlib.h> // This header file for Using srand()
#include<time.h>  // This header  file for using time(0)
int main()
{
       int t;
       char a[20];

       printf("Enter user name: ");
       scanf("%s",a);// Taking User name


       printf("Enter how many times you want to  play : ");
       scanf("%d",&t); // Taking input How many time user want to play

       int cnt = 0 , userCnt = 0; // These variable used to determine
       // the ultimate user we are counting how many time winning

       while(t--)
       {

    srand(time(0)); // This line goes for random number generation
    //every second we compile the code

    int user, computer;
    printf("\nFor Rock Choose: 1 \nFor Paper choose: 2 \nFor Scissor choose: 3\n");
    printf("Chose (1-3) User: ");
    scanf("%d",&user);

    computer = (rand()%3)+1;  // Storing the Random Number In computer variable
    // using %3 + 1 here we are seting the value 1 to 3


    //---------------------------User-----------------------------


    if(user == 1)
    {
        printf("\nUser Chose: Rock\n");
    }
    else if(user == 2)
    {
        printf("\nUser Chose: Paper\n");
    }
    else
    {
        printf("\nUser Chose: Scissor\n");
    }



    //----------------------For Computer----------------------------


    if(computer == 1)
    {
        printf("Computer Chose: Rock");
    }
    else if(computer == 2)
    {
        printf("Computer Chose: Paper");
    }
    else
    {
        printf("Computer Chose: Scissor");
    }



    //------------------------Logic Building for Game ------------------------------

    if(user == computer)
    {
        printf("\nDraw\n");
    }
    else if(user == 1 && computer == 2) // User = rock ; Computer = Paper
    {
        printf("\nComputer Won!\n");
        cnt++; // counting how many time the computer wins ;
    }
    else if(user == 2 && computer == 3)  // User = Paper ; computer = Scissor
    {
        printf("\nComputer Won!\n");
        cnt++;
    }
    else if(user ==3 && computer == 1) // User = Scissor  ;  Computer = Rock
    {
        printf("\nComputer Won!\n");
         cnt++;
    }

    // If none of the condition are not true then We can say the User is win

    else
    {
        printf("\n%s Win!\n",a);
        userCnt++;  // counting how many time the user wins
    }


    }

    if(cnt > userCnt) //  checking if cnt is more then userCnt then computer win
    {
        printf("\nCongratulation!! Computer Won!\n");
    }
    else if(cnt == userCnt)
    {
        printf("\nMatch Draw!!!\n",a);
    }

    else
    {
        printf("\nCongratulation!! %s You Win!\n",a);

    }



    return 0;
}

