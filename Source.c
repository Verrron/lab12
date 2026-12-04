#define _CRT_SECURE_NO_WARNINGS
#include <locale.h>
#include <stdio.h>

#include <wchar.h>
#include <stdbool.h>

#define N 10

void task_1() 
{
    char* pc;
    int* pi;
    double* pd;

    printf("\nЗадание 1\n");
    printf("char: %zu байт\n", sizeof(pc));
    printf("int: %zu байт\n", sizeof(pi));
    printf("double: %zu байт\n", sizeof(pd));
}

void task_2() 
{
    float PI = 3.14159f;
    float* p1, * p2;

    p1 = &PI;
    p2 = &PI;

    printf("\nЗадание 2\n");
    printf("p1 = %p, значение = %g\n", (void*)p1, *p1);
    printf("p2 = %p, значение = %g\n", (void*)p2, *p2);
}

void task_3() 
{
    int a[2] = { 5, 6 };
    int* p = a;

    printf("\nЗадание 3\n");

    printf("int:\n");
    printf("До: %p\n", (void*)p);
    p++;
    printf("После ++: %p\n", (void*)p);
    p--;
    printf("После --: %p\n", (void*)p);

    double b[2] = { 5.0, 6.0 };
    double* pd = b;

    printf("\ndouble:\n");
    printf("До: %p\n", (void*)pd);
    pd++;
    printf("После ++: %p\n", (void*)pd);
    pd--;
    printf("После --: %p\n", (void*)pd);

    char c[2] = { 'A', 'B' };
    char* pc = c;

    printf("\nchar:\n");
    printf("До: %p\n", (void*)pc);
    pc++;
    printf("После ++: %p\n", (void*)pc);
    pc--;
    printf("После --: %p\n", (void*)pc);

    long double d[2] = { 5.0L, 6.0L };
    long double* pl = d;

    printf("\nlong double:\n");
    printf("До: %p\n", (void*)pl);
    pl++;
    printf("После ++: %p\n", (void*)pl);
    pl--;
    printf("После --: %p\n", (void*)pl);

    unsigned short int e[2] = { 5, 6 };
    unsigned short int* ps = e;

    printf("\nunsigned short:\n");
    printf("До: %p\n", (void*)ps);
    ps++;
    printf("После ++: %p\n", (void*)ps);
    ps--;
    printf("После --: %p\n", (void*)ps);

    bool f[2] = { false, true };
    bool* pb = f;

    printf("\nbool:\n");
    printf("До: %p\n", (void*)pb);
    pb++;
    printf("После ++: %p\n", (void*)pb);
    pb--;
    printf("После --: %p\n", (void*)pb);
}

void task_4() 
{
    float a[N] = {
        1.1f, 2.2f, 3.3f, 4.4f, 5.5f,
        6.6f, 7.7f, 8.8f, 9.9f, 10.1f
    };

    float* p = a;

    printf("\nЗадание 4\n");

    printf("Адрес массива: %p\n", (void*)a);
    printf("Первый элемент: %p\n", (void*)&a[0]);
    printf("Адрес всего массива: %p\n", (void*)&a);

    printf("\nНачало: %p = %.2f\n", (void*)p, *p);

    p++;
    printf("После ++: %p = %.2f\n", (void*)p, *p);

    p = p + 4;
    printf("После +4: %p = %.2f\n", (void*)p, *p);

    p = p - 2;
    printf("После -2: %p = %.2f\n", (void*)p, *p);

    printf("\nМассив через один элемент:\n");

    for (p = a; p < a + N; p += 2) {
        printf("%.2f ", *p);
    }

    printf("\n\nМассив в обратном порядке:\n");

    for (p = a + N; p > a;) {
        p--;
        printf("%.2f ", *p);
    }

    printf("\n");
}

void PrintBytes(const void* value, size_t count) 
{
    const unsigned char* p = (const unsigned char*)value;

    for (size_t i = 0; i < count; i++) {
        printf("%02X ", p[i]);
    }

    printf("\n");
}

void task_5() 
{
    int a = 12345;
    float b = 12345.0f;
    double c = 12345.0;

    unsigned int number = 1;
    unsigned char* p = (unsigned char*)&number;

    printf("\nЗадание 5\n");

    if (*p == 1) {
        printf("Порядок байтов: little-endian\n");
    }
    else {
        printf("Порядок байтов: big-endian или другой\n");
    }

    printf("int: ");
    PrintBytes(&a, sizeof(a));

    printf("float: ");
    PrintBytes(&b, sizeof(b));

    printf("double: ");
    PrintBytes(&c, sizeof(c));
}

// Домашнее задание: размер типа без sizeof и без limits.h / float.h.
// Размер = разность адресов двух соседних элементов массива из 2 элементов.
// T - выбранный тип, name - его название для вывода
#define PRINT_SIZE(num, name, T)                                   \
    {                                                              \
        T values[2];                                               \
        uintptr_t first  = (uintptr_t)&values[0];                  \
        uintptr_t second = (uintptr_t)&values[1];                  \
        printf("%2d) %-20s = %u байт\n", num, name,                \
               (unsigned)(second - first));                        \
    }

void dz() 
{
    printf("\nДомашнее задание: размер основных типов данных в байтах\n\n");

    PRINT_SIZE(1, "char", char);
    PRINT_SIZE(2, "short int", short int);
    PRINT_SIZE(3, "unsigned short int", unsigned short int);
    PRINT_SIZE(4, "int", int);
    PRINT_SIZE(5, "unsigned char", unsigned char);
    PRINT_SIZE(6, "wchar_t", wchar_t);
    PRINT_SIZE(7, "long long int", long long int);
    PRINT_SIZE(8, "size_t", size_t);
    PRINT_SIZE(9, "float", float);
    PRINT_SIZE(10, "double", double);
    PRINT_SIZE(11, "signed int", signed int);

    printf("\n12) в условии задания пункт 12 отсутствует\n");
}

int main() 
{

    setlocale(LC_ALL, "ru_RU.UTF-8");

    //task_1();
    //task_2();
    //task_3();
    //task_4();
    //task_5();
    dz();

    return 0;
}
