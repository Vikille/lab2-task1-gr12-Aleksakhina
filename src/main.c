/* hello.c */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int digit_sum(int num) {
		int sum = 0;
		num = abs(num);
		while (num > 0) {
				sum += num % 10;
				num /= 10;
		}
		return sum;
}

int main(int argc, char *argv[]) {
		if (argc != 2) {
				printf("Использование: %s <размер массива>\n", argv[0]);
				return 1;
		}

		int n = atoi(argv[1]);
		if (n <= 0) {
				printf("Размер массива должен быть положительным числом.\n");
				return 1;
		}

		srand(time(NULL));

		int *arr = (int *)malloc(n * sizeof(int));
		if (arr == NULL) {
				printf("Ошибка выделения памяти.\n");
				return 1;
		}

		printf("Сгенерированный массив:\n");
		for (int i = 0; i < n; i++) {
				arr[i] = rand() % 100 + 1;
				printf("%d ", arr[i]);
		}
		printf("\n");

		int max_sum = -1;
		for (int i = 0; i < n; i++) {
				int sum = digit_sum(arr[i]);
				if (sum > max_sum) {
						max_sum = sum;
				}
		}

		printf("Числа с максимальной суммой цифр (%d):\n", max_sum);
		int found = 0;
		for (int i = 0; i < n; i++) {
				if (digit_sum(arr[i]) == max_sum) {
						printf("%d ", arr[i]);
						found = 1;
				}
		}
		if (!found) {
				printf("Нет чисел? (Это невозможно, т.к. массив не пуст)");
		}
		printf("\n");

		free(arr);
		return 0;
}