#include<stdio.h>

int main(){
    int i;
    int ans1,ans2,ans3,ans4,ans5,ans6,ans7,ans8,ans9,ans10;
    int point1,point2,point3,point4,point5,point6,point7,point8,point9,point10;
    int point01,point02,point03,point04,point05,point06,point07,point08,point09,point010;
    int total = 0;

    printf(" Welcome to the Game\n\n");

    printf("> Press 7 to start the game\n");
    printf("> press 0 to quit the game\n");

    scanf("%d",&i);

    if(i==7){
        printf("The game has started\n\n");
    }
    else if(i==0)
    {
        printf("The game has ended\n\n");
    }
    else{
        printf("Invaild\n\n");
    }


        printf("1) Which one is the first search engine in internet?\n\n");
        printf("1) Google\n");
        printf("2) Archie\n");
        printf("3) Wais\n");
        printf("4) Altavista\n");

        printf("Enter your Answer: ");
        scanf("%d",&ans1);

        if(ans1==2){
            printf("Correct Answer\n");
            point1 = 5;
            printf("You have scored %d point\n",point1);
        }
        else{
            printf("Worng Answer\n");
            point01 = 0;
            printf("You have scored %d point\n",point01);
        }
        printf("\n");
        printf("2) Which one is the first web browser invented in 1990?\n\n");
        printf("1) Internet Explorer\n");
        printf("2) Mosaic\n");
        printf("3) Mozillz\n");
        printf("4) Nexus\n");

printf("Enter your Answer: ");
        scanf("%d",&ans2);

        if(ans2==4){
            printf("Correct Answer\n");
            point2 = 5;
            printf("You have scored %d point\n",point2);
        }
        else{
            printf("Worng Answer\n");
            point02 = 0;
            printf("You have scored %d point\n",point02);
        }

        printf("\n");
        printf("3) First Computer virus is known as?\n\n");
        printf("1) rabbit\n");
        printf("2) Creeper Virus\n");
        printf("3) Elk Cloner\n");
        printf("4) SCA Virus\n");

        printf("Enter your Answer: ");
        scanf("%d",&ans3);

        if(ans3==2){
            printf("Correct Answer\n");
            point3 = 5;
            printf("You have scored %d point\n",point3);
        }
        else{
            printf("Worng Answer\n");
            point03 = 0;
            printf("You have scored %d point\n",point03);
        }

         printf("\n");
        printf("4) Firewall in computer is used for?\n\n");
        printf("1) Security\n");
        printf("2) Data Transmission\n");
        printf("3) monitoring\n");
        printf("4) Authentication\n");

        printf("Enter your Answer: ");
        scanf("%d",&ans4);

        if(ans4==1){
            printf("Correct Answer\n");
            point4 = 5;
            printf("You have scored %d point\n",point4);
        }
        else{
            printf("Worng Answer\n");
            point04 = 0;
            printf("You have scored %d point\n",point04);
        }

         printf("\n");
        printf("5) Which of the following is not a database management software?\n\n");
        printf("1) Mysql\n");
        printf("2) oracle\n");
        printf("3) Cobal\n");
        printf("4) Sybase\n");

        printf("Enter your Answer: ");
        scanf("%d",&ans5);

        if(ans5==3){
            printf("Correct Answer\n");
            point5 = 5;
            printf("You have scored %d point\n",point5);
        }
        else{
            printf("Worng Answer\n");
            point05 = 0;
            printf("You have scored %d point\n",point05);
        }

         printf("\n");
        printf("6)  Which of the following computer language is written in binary codes only?\n\n");
        printf("1) Pascal\n");
        printf("2) machine language\n");
        printf("3) c\n");
        printf("4) C#\n");

        printf("Enter your answer: ");
        scanf("%d",&ans6);

        if(ans6==2){
            printf("Correct Answer\n");
            point6 = 5;
            printf("You have scored %d point\n",point6);
        }
        else{
            printf("Worng Answer\n");
            point06 = 0;
            printf("You have scored %d point\n",point06);
        }

         printf("\n");
        printf("7) What type of software is used to surf the web?\n\n");
        printf("1) Operating system\n");
        printf("2) web browser\n");
        printf("3) Database\n");
        printf("4) Text editor\n");
        
        printf("Enter your Answer: ");
        scanf("%d",&ans7);

        if(ans7==2){
            printf("Correct Answer\n");
            point7 = 5;
            printf("You have scored %d point\n",point7);
        }
        else{
            printf("Worng Answer\n");
            point07 = 0;
            printf("You have scored %d point\n",point07);
        }

         printf("\n");
        printf("8) Which of the following cannot be a variable name in C?\n\n");
        printf("1) volatile\n");
        printf("2) True\n");
        printf("3) Friend\n");
        printf("4) Export\n");

        printf("Enter your Answer: ");
        scanf("%d",&ans8);

        if(ans8==1){
            printf("Correct Answer\n");
            point8 = 5;
            printf("You have scored %d point\n",point8);
        }
        else{
            printf("Worng Answer\n");
            point08 = 0;
            printf("You have scored %d point\n",point08);
        }

         printf("\n");
        printf("9) Which of the following typecasting is accepted by C language?\n\n");
        printf("1) Widening conversions\n");
        printf("2) Narrowing conversions\n");
        printf("3) Widening & narrowing conversions\n");
        printf("4) None of the mentioned\n");

        printf("Enter your Answer: ");
        scanf("%d",&ans9);

        if(ans9==3){
            printf("Correct Answer\n");
            point9 = 5;
            printf("You have scored %d point\n",point9);
        }
        else{
            printf("Worng Answer\n");
            point09 = 0;
            printf("You have scored %d point\n",point09);
        }

         printf("\n");
        printf("10) What is the primary purpose of a function prototype in c?\n\n");
        printf("1) Declare a variable\n");
        printf("2) declare a function\n");
        printf("3) define a function\n");
        printf("4) Assign a value\n");

        printf("Enter your answer: ");
        scanf("%d",&ans10);

        if(ans10==2){
            printf("Correct Answer\n");
            point10 = 5;
            printf("You have scored %d point\n",point10);
        }
        else{
            printf("Wrong Answer\n");
            point010 = 0;
            printf("You have scored %d point\n",point010);
        }
         total = point1+point2+point3+point4+point5+
            point6+point7+point8+point9+point10;
            
            printf("\n=================================\n");
    printf("Your Total Score = %d / 50\n", total);
    printf("=================================\n");

  return 0;
}