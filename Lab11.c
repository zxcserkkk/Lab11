#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define N1 10
#define N2 100

int task1()
{
    float A[N1], B[N1];
    float sum = 0, average;

    printf("Введите %d элементов массива:\n", N1);

    for (int i = 0; i < N1; i++)
    {
        printf("A[%d] = ", i + 1);
        scanf("%f", &A[i]);
    }

    for (int i = 0; i < N1; i++)
    {
        B[i] = A[i] * 2;
        sum += B[i];
    }

    printf("\n| Индекс | Исходное значение | Новое значение |\n");
    printf("|--------|-------------------|----------------|\n");

    for (int i = 0; i < N1; i++)
    {
        printf("| %6d | %17.2f | %14.2f |\n",
            i + 1, A[i], B[i]);
    }

    average = sum / N1;

    printf("\nСреднее арифметическое: %.2f\n", average);

    return 0;
}

double function(double x)
{
    return x * x + sin(5 * x);
}

int task2()
{
    double A[N2];
    double a = 0.1, b = 2.1;
    double h = (b - a) / (N2 - 1);
    double x;

    double sumPositive = 0;
    double sumNegative = 0;
    double average = 0;

    int countPositive = 0;
    int countNegative = 0;

    for (int i = 0; i < N2; i++)
    {
        x = a + i * h;
        A[i] = function(x);
    }

    for (int i = 0; i < N2; i++)
    {
        if (A[i] > 0)
        {
            sumPositive += A[i];
            countPositive++;
        }
        else if (A[i] < 0)
        {
            sumNegative += A[i];
            countNegative++;
        }
    }

    if (countPositive > 0)
    {
        average = sumPositive / countPositive;
    }

    printf("Массив: A | ");
    printf("Сумма положительных: %.4f | ", sumPositive);
    printf("Сумма отрицательных: %.4f | ", sumNegative);
    printf("Положительных: %d | ", countPositive);
    printf("Отрицательных: %d | ", countNegative);

    if (countPositive > 0)
        printf("Среднее: %.4f\n", average);
    else
        printf("Среднее: не определено\n");

    return 0;
}

int main()
{
    setlocale(LC_ALL, ".utf8");

    printf("========== Задание 1 ==========\n\n");
    task1();

    printf("\n========== Задание 2 ==========\n\n");
    task2();

    return 0;
}