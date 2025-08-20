#include <stdio.h>

int main (){

    int nota1, nota2, nota3;
    float media;

    // Coleta das Notas.

    printf ("Digite a 1ª nota: ");
    scanf ("%d", &nota1);
    printf ("Digite a 2ª nota: ");
    scanf ("%d", &nota2);
    printf ("Digite a 3ª nota: ");
    scanf ("%d", &nota3);

    // Cálculo da média e exibição:
    
    media = (float)(nota1 + nota2 + nota3) / 3;
    printf ("A média é: %.2f", media);

    return 0;
}