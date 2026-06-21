//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<ctype.h>
//#include<assert.h>
//#include<string.h>
//小写字母的ASCII-32 = 对应的大写字母的ASCII
//int main() {
//	char arr[] = "I am a Student.";
//	int i = 0;
//	while (arr[i] != '\0') {
//		if (islower(arr[i])) {
//			arr[i] = arr[i] - 32;
//		}
//		i++;
//	}
//	printf("%s\n", arr);
//	return 0;
//}

//第二个方法
//int main() {
//	char arr[] = "I am a Student.";
//	int i = 0;
//	while (arr[i] != '\0') {
//		if (islower(arr[i])) {
//			arr[i] = toupper(arr[i]);
//		}
//		i++;
//	}
//	printf("%s\n", arr);
//	return 0;
//}
//size_t myStrlen(const char* str) {
//	int count = 0;
//	assert(str != NULL);
//	while (*str) {
//		count++;
//		str++;
//	}
//	return count;
//}
//
//size_t myStrlen1(const char* str) {
//	const char* start = str;
//	assert(str != NULL);
//	while (*str) {
//		str++;
//	}
//	return str - start;
//}
//
////递归
//
//size_t myStrlen2(const char* str) {
//	assert(str != NULL);
//	if (*str=='\0') {
//		return 0;
//	}
//	return 1 + myStrlen2(str + 1);
//}



  
//int main() {
//	char arr[] = "abcde";
//	size_t len = myStrlen2(arr);
//	printf("%zd", len);
//	return 0;
//}

//int main() {
//	char arr1[] = "hello,world";
//	char arr2[20] = { 0 };
//	strcpy_s(arr2,sizeof(arr1), arr1);
//	printf("%s\n", arr2);
//	for (int i = 0; i < sizeof(arr1)-1; i++) {
//		printf("%c", arr2[i]);  
//	}
//	for (int i = sizeof(arr1); i < sizeof(arr2); i++) {
//		printf("%d", arr2[i]);  
//	}
//	return 0;
//}

//模拟实现strcpy

//void my_strcpy1(char* dest,size_t bytes, const char* src) {
//	assert(dest != NULL);
//	assert(src != NULL);
//	for (int i = 0; i < bytes; i++) {
//		dest[i] = src[i];
//	}
//}

//char* my_strcpy2(char* dest, const char* src) {
//	//assert(dest != NULL);
//	//assert(src != NULL);
//	assert(src&&dest);
//	char* ret = dest;
//	while (*src != '\0') {
//		*dest = *src;
//		dest++;
//		src++;
//	}
//	*dest = *src;//处理'\0'
//	return ret;
//}


//char* my_strcpy2(char* dest, const char* src) {
//	//assert(dest != NULL);
//	//assert(src != NULL);
//	assert(src && dest);
//	char* ret = dest;
//	while (*dest++ = *src++) {//虽然++优先级更高，但解引用还是使用的是未加之前的
//		;  
//	}
//	*dest = *src;//处理'\0'
//	return ret;
//}

//char* my_strcat(char* dest, const char* src) {
//	assert(dest && src);
//	char* ret = dest;
//	while (*dest) {
//		dest++;
//	}
//	while (*dest++ = *src++) {
//		;
//	}
//	*dest = *src;
//	return ret;
//}


//char* my_strcat(char* dest, const char* src) {
//	assert(dest && src);
//	char* ret = dest;
//	int count = 0;
//	while (*dest) {
//		dest++;
//		count++;
//	}
//	
//	while (count--&&(*dest++ = *src++)) {
//		;
//	}
//	return ret;
//}


//int main() {
//	char arr1[] = "abcdef";
//	char arr2[20] = { 0 };
//	my_strcpy2(arr2, arr1);
//	printf("%s\n", arr2);
//	return 0;
//}


//\ddd ddd表示3个8进制数字
//int main() {
//	char arr1[20] = "hello,";
//	char arr2[] = "world";
//	my_strcat(arr1, arr1);
//	printf("%s\n",arr1);
//	return 0;
//}


//int main() {
//	char arr1[] = "abc";
//	char arr2[] = "abcde";
//	int ret = strcmp(arr1, arr2);
//	printf("%d", ret);
//	return 0;
//}

//int main() {
//	char arr[20] = "abcde";
//	char arr1[20] = "xxxxxxxxx";   
//	strncpy_s(arr1,sizeof(arr1), arr, 8);
//	return 0;
//}
//const char* my_strstr(const char* str1,const char*str2) {
//	assert(str1 && str2);
//	const char* s1 = NULL;
//	const char* s2 = NULL;
//	const char* curr = str1;
//	if (*str2 == '\0')
//		return str1;    //str2指向的是空字符串,直接返回str1
//	while (*curr) {
//		s1 = curr;
//		s2 = str2;
//		while( *s1 && *s2 && *s1==*s2) {
//			s1++;
//			s2++;
//		}
//		if (*s1 == '\0' && *s2 != '\0')
//			return NULL;
//		if (*s2 == '\0') {
//			return curr;
//		}
//		curr++;
//	}
//	return NULL;
//
//
//
//}

//int main() {
//	char arr[] = "abbbbcde";
//	printf("%s\n", arr);
//	char* p = "bcde";
//	const char *ret = my_strstr(arr, p);
//	if (ret == NULL) {
//		printf("not exsist\n");
//	}
//	else {
//		printf("%s\n", ret);
//	}
//	
//	return 0;
//}

//int main() {
//	int i = 0;
//	for (i = 0; i < 10; i++) {
//		printf("%d:%s\n",i,strerror(i));
//	}
//	return 0;
//}

