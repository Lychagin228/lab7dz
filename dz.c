#include <stdio.h>

#include<locale.h>

int main() {

    setlocale(LC_CTYPE, "RUS");

    int k;

    printf("Введите натуральное число k (k < 20): ");
    scanf("%d", &k);

    printf("в программе найдено %d ошиб", k);

    int ending_type;

    switch (k) {
    case 1:
        ending_type = 1; // "ка"
        break;
    case 2:
    case 3:
    case 4:
        ending_type = 2; // "ки"
        break;
    default:
        ending_type = 3; // "ок"
        break;
    }

    switch (ending_type) {
    case 1:
        printf("ка\n");
        break;
    case 2:
        printf("ки\n");
        break;
    case 3:
        printf("ок\n");
        break;
    }

    return 0;
}