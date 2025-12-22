# Домашнее задание к работе 7
## Условие задачи
Для натурального числа k (k<20) напечатать фразу «в программе найдено
k ошибок», согласовав окончание слова «ошибка» с числом k. Использовать
конструкцию if-else недопустимо.
## 1. Алгоритм и блок-схема
### Алгоритм
Начало

Объявление переменной k типа int

Ввод значения k с клавиатуры

Вывод начала фразы: "в программе найдено [k] ошиб"

Определение типа окончания с помощью первого switch:

Если k = 1 → тип окончания 1 ("ка")

Если k = 2, 3, 4 → тип окончания 2 ("ки")

Для всех остальных k (5-19) → тип окончания 3 ("ок")

Вывод окончания с помощью второго switch:

Для типа 1: вывод "ка"

Для типа 2: вывод "ки"

Для типа 3: вывод "ок"

Конец
### Блок-схема
<img width="571" height="1461" alt="Д37 drawio" src="https://github.com/user-attachments/assets/564d7472-0ddb-46d8-9df2-0317af03bb56" />

[https://app.diagrams.net/](https://viewer.diagrams.net/?tags=%7B%7D&lightbox=1&highlight=0000ff&edit=_blank&layers=1&nav=1&title=%D0%9437.drawio.png&dark=auto#R%3Cmxfile%3E%3Cdiagram%20name%3D%22%D0%A1%D1%82%D1%80%D0%B0%D0%BD%D0%B8%D1%86%D0%B0-1%22%20id%3D%22w_VvSoe2eQ4_Wb5ysAJK%22%3E7Vtbc5s4FP41fmyHO%2FjRTtLuw%2B60O5nZNnnZUYwCbGREhYjt%2FvpKIJlrbEKRF3v8gtGROELn%2B46OjpBn5s16%2B5mAJPwL%2BxDNDM3fzszbmWHojmOzHy7ZFRJ3bhSCgES%2BaFQK7qOfUAg1Ic0iH6a1hhRjRKOkLlzhOIYrWpMBQvCm3uwZo3qvCQhgS3C%2FAqgt%2FRb5NCyknuGW8j9gFISyZ92ZFzVrIBuLkaQh8PGmIjLvZuYNwZgWd%2BvtDUTceNIuxXOf3qjdvxiBMe3zgPftYZE9vfz99OXnP575mTwaj48fzEIL9FtWKNUKUYozsoIHdMl2dCeNx9Xei2KMY%2FazXGXkFfI30lmB4Cz285LGSpjQEAc4BuhPjBPR5D9I6U7QAmQUM1FI10jUPuOYikqdGXSZUkCkwGNlGPuVkqAPIAGkB8YhCPoKUCbGsUeL0RziNaRkxxoQiACNXuuGA4Jvwb5dCQm7Eai8A6EDgFQMjRBzCG7fTRhReJ%2BAHKkN88m6wdpDY6af3%2FLrUpuxJp4r79l1mV%2FvxEOQULitvEHbImHFEzxB%2B03pNbp0BaHFtC1FRrNHpLVxIbS2JkVrow%2Bt30vmiKkytJdBfHXewVcRy%2FZBanTruCPy17oQ%2FjqT4q%2FVh78s5Cf8lrUCCEGEAwLWbMQJJBF7DUiadV%2FLimMz%2BXO0hdKKb87sy6Mze1Fl5Vet0sDNJVKrclcy56pcaT6iKzkX4krepFxJ168QtY2iTQujMROFi8FoWpmC0yckkRCvn7J0QKbwwoMFv2PXT4PiQkdK4DXCglsPC7ajKizo3oiE9i6F0O6kCO31IfR7acwME8XBv3THVmaS0LqqZc6%2BLHe%2FXGV8HnOdI4PPldAjg6SditEyMilfuCtktJItgi5jmaqMZbsnc%2F9e%2BSgbHq3bp8t8KSX4Bd5ghEnp7M8RQg0RQFEQs%2BKK9ZhnrNyA0QqghahYR77Pu25MDlVPdw6vNIZNzGYbGacOjGHXgXHUAWNfJDDD5pfjwJiedSpgei2Xzw6YYXPZcWBs41QeYxhjrmTcC1nJyBFPZCVjWFeQOqxiTgsk5wpSh1XsSYGku29jMsa2TdeCd%2BgGjq73SBCceqCY28oChTYmvY02vWN%2FwU%2BQ8ICNQJpGq7qp347Rx7la8xO4jeh3ruajLUoPlZrbreghL%2BxkIWYm%2FC6b8cJDtaZ8KC%2FJp3q6SO%2B0uUoOiXOn21QIc4gPooevuPiSKyk1r1PKbqoo0BVPlaxqKbKshiKtoaiwTEtRTs%2F9sH%2BDsb0Oc%2Fy%2FXw0N50fGjyQVXwgX%2BdWrSFXtKzSmDVZvq5o3zPNEQVOPQnO%2FUiUKvRLjKaFwJ7BQjkJz20glCr1WH2eSBTNkEH%2FPNAFxbQASMK7hQ5qrWPDdJSPZ5npKQJ2AFrG66xtBoZ3ZueigaDuIBB35tq41XLER9HS9GazGI0GvDy1XEuTbXmpJYB6JigpJML%2BSoB8JTNUk0BvhwDoZCeTbKD1tvKhE0%2BJ8mp0fNnMGGbDPOeOmF5meMgOOeZZJLlTPLifdFx5KDb%2BflUpyTjQr1Vs6hqaljL%2BnzUtNY0zWdkwY58Hakqgj7qVcWauMtWOeSZTp6NmxVr%2FOtRNhLSuW%2F%2BYrmpf%2FiTTvfgE%3D%3C%2Fdiagram%3E%3C%2Fmxfile%3E)

## 2. Реализация программы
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
## 3. Результаты работы программы
Введите натуральное число k (k < 20): 2

в программе найдено 2 ошибки
## 4. Информация о разработчике
Лычагин Антон бИЦ-252
