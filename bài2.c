#include <stdio.h>

int main() {
    int number;

    printf("Nhap so: ");
    scanf("%d", &number);

    if (number % 2 == 0) {
        printf("So %d la chan\n", number);
    } else {
        printf("So %d la le\n", number);
    }

    return 0;
}
