#include <stdio.h>

int main() {
    float a, b, resultat;
    int choix;

    printf("===== CALCULATRICE =====\n");
    printf("1. Addition (+)\n");
    printf("2. Soustraction (-)\n");

    printf("Choisir une operation : ");
    scanf("%d", &choix);

    printf("Entrer le premier nombre : ");
    scanf("%f", &a);

    printf("Entrer le deuxieme nombre : ");
    scanf("%f", &b);

    if (choix == 1) {
        resultat = a + b;
        printf("Resultat = %.2f\n", resultat);
    }
    else if (choix == 2) {
        resultat = a - b;
        printf("Resultat = %.2f\n", resultat);
    }
    else {
        printf("Choix invalide !\n");
    }

    return 0;
}