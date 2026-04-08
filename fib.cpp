#include <iostream>

int main() {


	return 0;
}

int fibNum(int n) {
	if (n == 0) {
		return 0;
	}
	if (n == 1) {
		return 1;
	}

	int fpp = 0, fp = 1, fc;
	for (int i = 2; i <= n; i++) {
		fc = fp + fpp;
		fpp = fp;
		fp = fc;
	}
	return fc;

}

//with recursion
int fibNum(int n) {
	//base cases same

	fibNum(n-1) + fibNum(n-2)
}