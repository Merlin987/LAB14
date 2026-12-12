/*
    Студент: Сорокин Максим Олегович
    Группа : ПИ 1-1
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char text[32];
    if (fgets(text, sizeof text, stdin) == NULL) {
        puts("Input error");
        return 1;
    }

    size_t pos = strcspn(text, "\n");
    if (text[pos] == '\n') text[pos] = '\0';

    size_t length = strlen(text);
    if (length > 30) {
        puts("Too long");
        return 1;
    }

    int digits = 0;
    int spaces = 0;
    for (size_t i = 0; i < length; i++) {
        if (text[i] >= '0' && text[i] <= '9')
            digits++;
        else if (text[i] == ' ')
            spaces++;
    }

    printf("Digits=%d Spaces=%d\n", digits, spaces);
    return 0;
}
