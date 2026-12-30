#include <stdio.h>
#include "op.h"

int main() {
    float a, b, resultat;
    int choix;

    printf("===== CALCULATRICE =====\n");
    printf("1. Addition (+)\n");
    printf("2. Soustraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");

    printf("Choisir une operation : ");
    scanf("%d", &choix);

    printf("Entrer le premier nombre : ");
    scanf("%f", &a);

    printf("Entrer le deuxieme nombre : ");
    scanf("%f", &b);

    if (choix == 1) {
        resultat = addition(a, b);
        printf("Resultat = %.2f\n", resultat);
    }
    else if (choix == 2) {
        resultat = soustraction(a, b);
        printf("Resultat = %.2f\n", resultat);
    }
    else if (choix == 3) {
        resultat = multiplication(a, b);
        printf("Resultat = %.2f\n", resultat);
    }
    else if (choix == 4) {
        if (b != 0) {
            resultat = division(a, b);
            printf("Resultat = %.2f\n", resultat);
        }
        else {
            printf("Erreur : division par zero !\n");
        }
    }
    else {
        printf("Choix invalide !\n");
    }

    return 0;
}