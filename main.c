#include <stdio.h>

int main() {
    int number, limit;

    printf("================================\n");
    printf("   MULTIPLICATION TABLE GENERATOR\n");
    printf("================================\n");

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Enter table limit: ");
    scanf("%d", &limit);

    printf("\nMultiplication Table of %d\n", number);
    printf("--------------------------------\n");

    for (int i = 1; i <= limit; i++) {
        printf("%d x %d = %d\n", number, i, number * i);
    }

    printf("--------------------------------\n");
    printf("Table generated successfully!\n");

    return 0;
}