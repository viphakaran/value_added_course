#include <stdio.h>
#include <string.h>

int main(){
	char str[100], rev[100];
	int i, j, len;

	printf("Enter a string: ");
	scanf("%99s", str);

	len = strlen(str);

	for (i = 0, j = len - 1; i < len; i++, j--)
		rev[i] = str[j];

	rev[len] = '\0';

	printf("Reversed string: %s\n", rev);

	if (strcmp(str, rev) == 0)
		printf("Palindrome");
	else
		printf("Not Palindrome");

	return 0;
}