#include <stdio.h>

float calcularFactura(float monto) {
    return monto + (monto * 21 / 100);
}


float calcularFacturaConIVA(float monto, float iva) {
    return monto + (monto * iva / 100);
}

int main() {
    int opcion;
    float monto, iva, total;

    while (1) {
        printf("\n--- CALCULAR TOTAL DE FACTURA ---\n");
        printf("1. Calcular total con IVA por defecto (21%%)\n");
        printf("2. Calcular total con IVA personalizado\n");
        printf("3. Salir\n");
        printf("Seleccione una opción: ");
        scanf("%d", &opcion);

        if (opcion == 3) {
            printf("Saliendo del programa...\n");
            break;
        }

        if (opcion == 1) {
            printf("Ingrese la cantidad sin IVA: ");
            scanf("%f", &monto);
            total = calcularFactura(monto);
            printf("Total con IVA del 21%%: %.2f\n", total);
        }
        else if (opcion == 2) {
            printf("Ingrese la cantidad sin IVA: ");
            scanf("%f", &monto);
            printf("Ingrese el porcentaje de IVA: ");
            scanf("%f", &iva);
            total = calcularFacturaConIVA(monto, iva);
            printf("Total con IVA del %.1f%%: %.2f\n", iva, total);
        }
        else {
            printf("Opción inválida. Intente de nuevo.\n");
        }
    }

    return 0;
}