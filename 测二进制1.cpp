#include <stdio.h>

//int count(int n) {
//	int a = 0;
//	while (n) {
//		n = n & (n - 1);
//		a++;
//	}
//	return a;
//}
int count (int n) {
	int a = 0;
	for (int z = 0; z < 32; z++) {
		if ((n >> z) & 1 == 1)
			a++;
	}
	return a;
}

int main() {
	int q = 0;
	scanf("%d", &q);
	printf ("%d", count(q));
	return 0;
}