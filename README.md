# Lab_8_dz
Домашняя работа к лабораторной работе №8

# Условие задачи
<img width="758" height="142" alt="image" src="https://github.com/user-attachments/assets/12afbc1b-184b-401e-b82d-6f634f3c23c3" />

# Блок-схемма
<img width="461" height="616" alt="Lab_8_dz drawio" src="https://github.com/user-attachments/assets/7a9e4c64-0c2e-45d5-9b9f-4349f8bfd9c5" />


# Реализация программы
```
#include<stdio.h>
#include<locale.h>
#include<math.h>

int main() { //26
	setlocale(LC_ALL, "RUS");
	int k, n;
	double s = 0;
	puts("Введите число n и степень k через пробел");
	scanf("%d %d", &n, &k);
	for (int i = 1; i <= n; i++) {
		s += pow(i, k);
	}
	printf("Сумма = %lf", s);
	return 0;
}
```

# Результат программы
<img width="1101" height="211" alt="image" src="https://github.com/user-attachments/assets/db42ec4b-1279-45a3-8768-8310dfb21a91" />



