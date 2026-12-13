#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

#define ATHLETES 20
#define SPORTS 5

void fill_scores(int a[][SPORTS], int athletes);
void print_scores(int a[][SPORTS], int athletes);
int sum_row(int a[][SPORTS], int row);

int main() {
    setlocale(LC_CTYPE, "RUS");

    int scores[ATHLETES][SPORTS];

    fill_scores(scores, ATHLETES);
    print_scores(scores, ATHLETES);

    printf("Сумма баллов третьего спортсмена: %d\n", sum_row(scores, 2));

    return 0;
}

// Вариант 3
// Заполняет массив случайными баллами от 150 до 350
void fill_scores(int a[][SPORTS], int athletes) {
    for (int i = 0; i < athletes; i++)
        for (int j = 0; j < SPORTS; j++)
            a[i][j] = 150 + rand() % 201;
}

// Выводит таблицу: строки - спортсмены, столбцы - виды спорта
void print_scores(int a[][SPORTS], int athletes) {
    puts("Баллы спортсменов (строки - спортсмены, столбцы - виды спорта):");
    printf("    ");
    for (int j = 0; j < SPORTS; j++)
        printf("%6d", j + 1);
    printf("\n");
    for (int i = 0; i < athletes; i++) {
        printf("%3d ", i + 1);
        for (int j = 0; j < SPORTS; j++)
            printf("%6d", a[i][j]);
        printf("\n");
    }
}

// Возвращает сумму баллов спортсмена со строкой row (нумерация строк с 0)
int sum_row(int a[][SPORTS], int row) {
    int sum = 0;
    for (int j = 0; j < SPORTS; j++)
        sum += a[row][j];
    return sum;
}
