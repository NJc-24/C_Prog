#include <stdio.h>

int main(void) {

	int n;
	unsigned long long a = 0, b = 1;

	printf("Enter the number to terms: ");
	if (scanf("%d", &n) != 1 || n<1) {
		return 1;
	}
	for (int i = 0; i < n; i++) {
		printf("%llu%s", a, i +1 < n? " " : "\n");
		unsigned long long next = a + b;
		a = b;
		b = next;
	}
	return 0;
}
