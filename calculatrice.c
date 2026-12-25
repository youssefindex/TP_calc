/*SIMPLE CALCULATRICE*/
#include <stdio.h>
/*ADDITION*/
void addition(a,b){
    printf("%d",a+b);
}
/*SOUSTRACTION*/

/*DIVISION*/

/*MULTIPLICATION*/


int main(){
    int choix;
    float a,b;
    do{
        printf("****WELCOME****\n1-addtion\n2-soustraction\n3-division\n4-multiplication\n5-quitter");
        printf("donner votre choix");
        scanf("%d",&choix);
        switch(choix){
            case 1:
              printf("donner a");
              scanf("%f",&a);
              printf("donner b");
              scanf("%f",&b);
              addition(a,b);
              break;
            case 2:
                printf("donner a");
                scanf("%f",&a);
                printf("donner b");
                scanf("%f",&b);
                soustraction(a,b);
                break;
            case 3:
                printf("donner a");
                scanf("%f",&a);
                printf("donner b");
                scanf("%f",&b);
                division(a,b);
                break;
            case 4:
                printf("donner a");
                scanf("%f",&a);
                printf("donner b");
                scanf("%f",&b);
                multiplication(a,b);
                break;
        }
    }while(choix!=5);

    return 0;
}



