#include <stdio.h>

int main (){

    float nota1, nota2, nota3;
    float media;

    // Coleta das Notas.

    printf ("Digite a 1ª nota: ");
    scanf ("%f", &nota1);
    printf ("Digite a 2ª nota: ");
    scanf ("%f", &nota2);
    printf ("Digite a 3ª nota: ");
    scanf ("%f", &nota3);

    // Cálculo da média e exibição:

    media = (nota1 + nota2 + nota3) / 3;
    printf ("A média é: %.2f", media);

    return 0;
}