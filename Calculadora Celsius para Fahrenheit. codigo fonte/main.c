#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    // Declaramos a variavel que sera usada futuramente.

    double temperatura_celsius, temperatura_Fahrenheit;
    char tipo;
    double Celsius, Fahrenheit;

    printf("Digite 'c' para transformar Celsius em Fahrenheit e 'f' para trasnformar Fahrenheit em Celsius\n");

    scanf(" %c", &tipo);

    if (tipo == 'c') {
        printf("Digite a temperatura em Celsius\n");

        scanf("%lf", &temperatura_celsius);

        double Fahrenheit = (temperatura_celsius * 9.0/5.0) + 32;

        printf("A sua temperatura em celsius %.1f e em Fahrenheit %.1f\n", temperatura_celsius, Fahrenheit);
    }
    else if (tipo == 'f'){
        printf("Digite a temperatura em Fahrenheit\n");

        scanf("%lf", &temperatura_Fahrenheit);

        double Celsius = (temperatura_Fahrenheit - 32) * 5/9;

        printf("A sua temperatura em Fahrenheit %.1f e em Celsius %.1f\n", temperatura_Fahrenheit, Celsius);
    }
    else {
        printf("Opção invalida, sua escolha %c. Use apenas 'c' ou 'f'.\n", tipo);
    }















    return 0;
}
