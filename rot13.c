# include <stdio.h>
# include <string.h>
int main (void) {
unsigned int i =0;
char s [64];
fgets (s, 64 , stdin );
for(i = 0; i < strlen (s); i ++) {
    if (97 <= s[i] && s[i] <= 122)
    s[i] = ((( s[i] - 97) + 13) % 26) + 97;
}
fputs (s, stdout );
return 0;
}
