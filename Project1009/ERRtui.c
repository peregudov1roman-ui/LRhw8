#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "RUS");
    int N;
    double sum = 0.0;
    printf("Введите целое число N: ");
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        sum += 1.0 / i;
    }
    printf("Сумма ряда: %.6f\n", sum);
    return 0;
}
