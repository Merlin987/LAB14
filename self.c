/*
    Студент: Сорокин Максим Олегович
    Группа : ПИ 1-1
*/

#include <stdio.h>

int min_max(const int a[], int n, int *lo, int *hi) {
    if (n <= 0) return 0;

    int min_value = a[0];
    int max_value = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < min_value) min_value = a[i];
        if (a[i] > max_value) max_value = a[i];
    }

    *lo = min_value;
    *hi = max_value;
    return 1;
}

int main(void) {
    const int values[] = {4, -2, 7};
    int n;
    int lo = 99, hi = 99;

    if (scanf("%d", &n) != 1 || n < 0 ||
        n > (int)(sizeof values / sizeof values[0])) {
        puts("Input error");
        return 1;
    }

    if (min_max(values, n, &lo, &hi))
        printf("lo=%d hi=%d\n", lo, hi);
    else
        printf("Failure; lo=%d hi=%d\n", lo, hi);

    return 0;
}
