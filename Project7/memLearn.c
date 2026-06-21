#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<ctype.h>
#include<assert.h>
#include<string.h>


void* my_memcpy(void* dest,const void* src, size_t num) {
	void* ret = dest;
	assert(src && dest);
	for (int i = 0; i < num; i++) {
		*(char*)dest = *(char*)src;
		dest = (char*)dest+1;
		src = (char*)src + 1;
		//((char*)dest)++;
	}
	return ret;
}


//int main() {
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[20] = { 0 };
//	my_memcpy(arr2, arr + 2, 20);
//	return 0;
//}

void* my_memmove(void* dest, void* src, size_t num) {
	void* ret = dest;
	assert(dest && src);
	if (dest < src) {//from front to back
		while (num--) {
			*(char*)dest = *(char*)src;
			dest = (char*)dest + 1;
			src = (char*)src + 1;
		}
	}

	else {//from back to front
		while (num--) {
			*((char*)dest + num) = *((char*)src + num);
		}
	}

	return ret;
}

//int main() {
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	my_memmove  (arr1 + 2, arr1, 20);
//	for (int i = 0; i < sizeof(arr1) / sizeof(arr1[0]); i++) {
//		printf("%d ", arr1[i]);
//	}
//	//int num = 10;
//	//while (num--) {
//	//	printf("%d\n", num);
//	//}
//	return 0;
//}


//int main() {
//	int a = 1;
//	if (*(char*)&a == 1) {
//		printf("little endian\n");
//	}
//	else {
//		printf("big endian\n");
//	}
//	return 0;
//}

//int main() {
//	int a = 10;
//	printf("%u\n", a);
//	return 0;
//}

//%s 以16进制形式打印







