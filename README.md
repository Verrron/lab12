# Домашнее задание к lab12
### вариант 8

### Задача
![Блок-схема алгоритма](lab12_dz.png)

### Алгоритм
Размер каждого типа вычисляется как разность адресов двух соседних элементов массива из двух элементов этого типа. Адреса предварительно преобразуются в uintptr_t, поэтому разность получается в байтах. Операция sizeof и константы из limits.h и float.h не используются.

### Решение

```
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <wchar.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h> 
#include <windows.h>
#define PRINT_SIZE(num, name, T)                                   \
    {                                                              \
        T values[2];                                               \
        uintptr_t first  = (uintptr_t)&values[0];                  \
        uintptr_t second = (uintptr_t)&values[1];                  \
        printf("%2d) %-20s = %u байт\n", num, name,                \
               (unsigned)(second - first));                        \
    }

void dz() {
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
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    setlocale(LC_ALL, "ru_RU.UTF-8");
    dz();
    return 0;
}
```

### Блок-схема 
![Блок-схема алгоритма](lab12_shema.png)

### Результат работы программы
![Блок-схема алгоритма](1_122.png)

### Информация о разработчике
Толстоброва Вероника Олеговна бТИИ-262
