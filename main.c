#include<stdio.h>
#include<stdlib.h>
# include <string.h>
#include<windows.h>
#include<mmsystem.h>
float calc(int a,int b, char c);
int checkwin();
void board();
void games();
void string();
char square[10] = { 'o', '1', '2', '3', '4', '5', '6', '7', '8', '9' };
char op=3,on=1,tw=2,fu=4,fi=5,si=6;
int main(){
    system("color 3f");
	int a,b,ch;
	char c,yn='y';
	float ans;
	while(1){
	    system("cls");
            a=0,b=0;
                printf("Enter the value A:%c\n",on);
                do{
                    ch=getchar();
                    if(ch>=48&&ch<=57){
                        a=a*10+(ch-48);
                    }
                }while(ch!='\n');
                    if(a==7410){
                            system("cls");
                            games();
                    }
                printf("Enter operator%c\n",on);
                c=getch();
                printf("%c\n",c);
                while(c!='+'&&c!='-'&&c!='*'&&c!='/')
                {
                    printf("Plz enter + - * / operator. %c\n",si);
                    c=getch();
                     printf("%c\n",c);
                }
            printf("Enter the value B:%c\n",on);
            do{
                ch=getchar();
                if(ch>=48&&ch<=57){
                    b=b*10+(ch-48);
                }
            }while(ch!='\n');
		ans=calc(a,b,c);
		printf("Ans:%.2f\n",ans);
		printf("Press any key to continue.\nPress [n] to Exit.%c\n",tw);
		yn=getch();
		if(yn=='N'||yn=='n'){
            return 0;
		}
		}
}
float calc(int a,int b, char c){

	float ans;

	switch(c){

		case '+' : ans=a+b;

			break;

		case '-' : ans=a-b;

			break;

		case '*' : ans=a*b;

			break;

		case '/' :

			if(b==0)

			printf("Can't divided by Zero.%c\n",fu);

			else

		 	ans=a/b;

			break;

		default : printf("%cERROR%c\n",op,op);
	}

	return ans;

}
int checkwin()
{
    if (square[1] == square[2] && square[2] == square[3])
        return 1;

    else if (square[4] == square[5] && square[5] == square[6])
        return 1;

    else if (square[7] == square[8] && square[8] == square[9])
        return 1;

    else if (square[1] == square[4] && square[4] == square[7])
        return 1;

    else if (square[2] == square[5] && square[5] == square[8])
        return 1;

    else if (square[3] == square[6] && square[6] == square[9])
        return 1;

    else if (square[1] == square[5] && square[5] == square[9])
        return 1;

    else if (square[3] == square[5] && square[5] == square[7])
        return 1;

    else if (square[1] != '1' && square[2] != '2' && square[3] != '3' &&
        square[4] != '4' && square[5] != '5' && square[6] != '6' && square[7]
        != '7' && square[8] != '8' && square[9] != '9')
        return 0;
    else
        return  - 1;
}
void board()
{
    system("cls");
    printf("\n\n   \xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
    printf("\t   Tic Tac Toe");
    printf("\n   \xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n\n");

    printf("   Player 1 (X)  -  Player 2 (O)\n\n");


    printf("   \xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
    printf("\t|     |     |     |\n");
    printf("\t|  %c  |  %c  |  %c  |\n", square[1], square[2], square[3]);

    printf("\t|_____|_____|_____|\n");
    printf("\t|     |     |     |\n");

    printf("\t|  %c  |  %c  |  %c  |\n", square[4], square[5], square[6]);

    printf("\t|_____|_____|_____|\n");
    printf("\t|     |     |     |\n");

    printf("\t|  %c  |  %c  |  %c  |\n", square[7], square[8], square[9]);

    printf("\t|     |     |     |\n");
    printf("   \xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n\n");
}
void games(){
      int qw;
       system("color 9f");
      system("cls");
                    PlaySound(TEXT("music1.wav"),NULL,SND_ASYNC);
                    printf("%c%c%c%c%c WELCOME TO... %c%c%c%c%c\n\t\t\t\n",op,op,op,op,op,op,op,op,op,op);
                    printf("1.Tic Tac Toe\n2.Open secret folder\n3.Exit\n");
                    printf("%c%c%c%c%c%c\n",op,on,tw,fu,fi,si);
                scanf("%d",&qw);
        switch(qw)
            {
        case 1:
            {
                int player = 1, i, choice;

        char mark;

        do
        {
            board();
            player = (player % 2) ? 1 : 2;

            printf("  %c Player %d, enter a number:  ",op, player);
            scanf("%d", &choice);

            mark = (player == 1) ? 'X' : 'O';

            if (choice == 1 && square[1] == '1')
                square[1] = mark;

            else if (choice == 2 && square[2] == '2')
                square[2] = mark;

            else if (choice == 3 && square[3] == '3')
                square[3] = mark;

            else if (choice == 4 && square[4] == '4')
                square[4] = mark;

            else if (choice == 5 && square[5] == '5')
                square[5] = mark;

            else if (choice == 6 && square[6] == '6')
                square[6] = mark;

            else if (choice == 7 && square[7] == '7')
                square[7] = mark;

            else if (choice == 8 && square[8] == '8')
                square[8] = mark;

            else if (choice == 9 && square[9] == '9')
                square[9] = mark;

            else
            {
                printf(" %c Invalid move ",fi);

                player--;
                getch();
            }
            i = checkwin();

            player++;
        }while (i ==  - 1);

        board();

        if (i == 1)
        {
            system("cls");
          printf(" %c  ==>\aPlayer %d win %c\n ",on,--player,tw);
          getch();
          square[1] =  '1';
           square[2] =  '2';
           square[3] =  '3';
           square[4] =  '4';
           square[5] =  '5';
           square[6] =  '6';
           square[7] =  '7';
           square[8] =  '8';
           square[9] =  '9';
           games();
        }
        else{
                system("cls");
            printf("  %c ==>\aGame draw\n",fu);
            getch();
           square[1] =  '1';
           square[2] =  '2';
           square[3] =  '3';
           square[4] =  '4';
           square[5] =  '5';
           square[6] =  '6';
           square[7] =  '7';
           square[8] =  '8';
           square[9] =  '9';
           games();
            }
            }

        case 2:system("attrib -s -h hide\n");
                printf("Now you can see the folder\n");
                printf("for close the folder press any key \n");
                getch();
                system("attrib +s +h hide\n");
                games();
        case 3:exit(0);
        default:printf("%cInvalid option%c\n",fi,si);
        }
}


