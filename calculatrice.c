/*SIMPLE CALCULATRICE*/
#include <stdio.h>
/*ADDITION*/
void addition(float a, float b)
{
    printf("le resultat est : %f", a + b);
}
/*SOUSTRACTION*/
void soustraction(float a, float b)
{
    printf("le resultat est : %f", a - b);
}
/*DIVISION*/
void division(float a, float b)
{
    if (b != 0)
    {
        printf("le resutat est :%.2f\n", a / b);
    }
    else
    {
        printf("erreur: division par zero impossible\n");
    }
}

/*MULTIPLICATION*/
void multiplication(float a, float b)
{
    printf("le resultat est : %.2f\n", a * b);
}

int main()
{
    int choix;
    float a, b;
    do
    {
        printf("****WELCOME****\n1-addtion\n2-soustraction\n3-division\n4-multiplication\n5-quitter");
        printf("donner votre choix");
        scanf("%d", &choix);
        switch (choix)
        {
        case 1:
            printf("donner a");
            scanf("%f", &a);
            printf("donner b");
            scanf("%f", &b);
            addition(a, b);
            break;
        case 2:
            printf("donner a");
            scanf("%f", &a);
            printf("donner b");
            scanf("%f", &b);
            soustraction(a, b);
            break;
        case 3:
            printf("donner a");
            scanf("%f", &a);
            printf("donner b");
            scanf("%f", &b);
            division(a, b);
            break;
        case 4:
            printf("donner a");
            scanf("%f", &a);
            printf("donner b");
            scanf("%f", &b);
            multiplication(a, b);
            break;
        }
    } while (choix != 5);

    return 0;
}
