#include <stdio.h>
#include <string.h>
 
int streq (char *s1, char *s2) {	
	while(*s1 != '\0' && *s2 != '\0') {
		if(*s1 == *s2) {
			s1++;
			s2++;
		} else return 0;
	}
	if (*s1 == '\0' && *s2 == '\0') return 1;
	return 0; 
}
int main (int argc, char* argv[]) {
	//quando si utilizza wc -c per contare i caratteri, ne da sempre uno in piu, siccome c'è 
	//il carattere \0 alla fine (solo in C) 
 
	if (argv[1] == "-n" || argv[1] == "-s") {
			if (argv[2] == "-n" || argv[2] == "-s") {
 
			}
	for (int i=1;i<argc;i++) {
		printf("%s ",argv[i]);
	}
	printf("\n");
	printf("%d \n",streq(argv[1],argv[2]));
	return 0;
}
