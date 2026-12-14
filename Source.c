#include <stdio.h>
#include <string.h>
#include <locale.h>
#include <windows.h>

char perevod(char c)
{
    if (c >= 'а' && c <= 'я')
        return c - 32;
    if (c == 'ё')
        return 'Ё';
    return c;
}

void task1()
{
    char name[50];
    char text[100];

    printf("\n=== Задание 1.1 ===\n");
    puts("Пожалуйста, введите ваше имя: ");
    fgets(name, 50, stdin);
    name[strcspn(name, "\n")] = '\0';

    strcpy(text, "Привет, ");
    strcat(text, name);
    puts(text);
}

void task2()
{
    char name[50];
    char text[100];
    int i;

    printf("\n=== Задание 1.2 ===\n");
    puts("Пожалуйста, введите ваше имя: ");
    fgets(name, 50, stdin);
    name[strcspn(name, "\n")] = '\0';

    for (i = 0; name[i] != '\0'; i++)
        name[i] = perevod(name[i]);

    strcpy(text, "Привет, ");
    strcat(text, name);
    puts(text);
}

void task3()
{
    char name[50];
    char text[100];
    int i;

    printf("\n=== Задание 1.3 ===\n");
    puts("Пожалуйста, введите ваше имя: ");
    fgets(name, 50, stdin);
    name[strcspn(name, "\n")] = '\0';

    for (i = 0; name[i] != '\0'; i++)
        name[i] = perevod(name[i]);

    strcpy(text, "Привет, ");
    strcat(text, name);

    while (strlen(text) < 40)
        strcat(text, "!");

    puts(text);
    printf("Длина строки: %d\n", (int)strlen(text));
}

void task4()
{
    char name[50];
    char text[100];
    int i;
    int len;

    printf("\n=== Задание 2 (вариант 6) ===\n");
    puts("Пожалуйста, введите ваше имя: ");
    fgets(name, 50, stdin);
    name[strcspn(name, "\n")] = '\0';

    len = strlen(name);

    if (len >= 2)
    {
        for (i = 1; i < len; i++)
            name[i] = name[i + 1];
    }

    strcpy(text, "Привет, ");
    strcat(text, name);
    strcat(text, "!");
    puts(text);
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "RUS");

    int num;

    printf("Выберите задание:\n");
    printf("1 - Задание 1.1 (базовое приветствие)\n");
    printf("2 - Задание 1.2 (имя заглавными)\n");
    printf("3 - Задание 1.3 (длина 40 символов)\n");
    printf("4 - Задание 2 вариант 6 (удалить вторую букву)\n");
    printf("Ваш выбор: ");
    scanf("%d", &num);
    getchar();

    if (num == 1) task1();
    else if (num == 2) task2();
    else if (num == 3) task3();
    else if (num == 4) task4();
    else printf("Неверный выбор!\n");

    return 0;
}