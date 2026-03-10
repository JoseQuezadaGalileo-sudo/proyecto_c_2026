#include <stdio.h>

// Definición de tasas de cambio aproximadas (puedes actualizarlas)
#define USD_TO_GTQ 7.75
#define EUR_TO_GTQ 8.40
#define EUR_TO_USD 1.08

int main() {
    int opcion;
    float cantidad, resultado;

    printf("--- CONVERSOR DE MONEDAS ---\n");
    printf("1. Quetzales (GTQ) a Dólares (USD)\n");
    printf("2. Quetzales (GTQ) a Euros (EUR)\n");
    printf("3. Dólares (USD) a Quetzales (GTQ)\n");
    printf("4. Dólares (USD) a Euros (EUR)\n");
    printf("5. Euros (EUR) a Quetzales (GTQ)\n");
    printf("6. Euros (EUR) a Dólares (USD)\n");
    printf("7. Salir\n");
    printf("Seleccione una opción: ");
    scanf("%d", &opcion);

    if (opcion >= 1 && opcion <= 6) {
        printf("Ingrese la cantidad a convertir: ");
        scanf("%f", &cantidad);
    }

    switch (opcion) {
        case 1:
            resultado = cantidad / USD_TO_GTQ;
            printf("%.2f GTQ equivalen a %.2f USD\n", cantidad, resultado);
            break;
        case 2:
            resultado = cantidad / EUR_TO_GTQ;
            printf("%.2f GTQ equivalen a %.2f EUR\n", cantidad, resultado);
            break;
        case 3:
            resultado = cantidad * USD_TO_GTQ;
            printf("%.2f USD equivalen a %.2f GTQ\n", cantidad, resultado);
            break;
        case 4:
            resultado = cantidad / EUR_TO_USD;
            printf("%.2f USD equivalen a %.2f EUR\n", cantidad, resultado);
            break;
        case 5:
            resultado = cantidad * EUR_TO_GTQ;
            printf("%.2f EUR equivalen a %.2f GTQ\n", cantidad, resultado);
            break;
        case 6:
            resultado = cantidad * EUR_TO_USD;
            printf("%.2f EUR equivalen a %.2f USD\n", cantidad, resultado);
            break;
        case 7:
            printf("Saliendo del programa...\n");
            break;
        default:
            printf("Opción no válida.\n");
    }

    return 0;
}