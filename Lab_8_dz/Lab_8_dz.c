#include<stdio.h>
#include<locale.h>
#include<math.h>

int main() { //26
	setlocale(LC_ALL, "RUS");
	int k, n;
	double s = 0;
	puts("¬ведите число n и степень k через пробел");
	scanf("%d %d", &n, &k);
	for (int i = 1; i <= n; i++) {
		s += pow(i, k);
	}
	printf("—умма = %lf", s);
	return 0;
}