#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

long int pangkat(unsigned int y, unsigned int n) {
	if(n==1)
  return y;
  else
  return y*pangkat(y, n-1);
}

int main() {
  int y, n;
  long int hasil;

  printf("Masukkan nilai Y = ");scanf("%d",&y);
  printf("Masukkan nilai n = ");scanf("%d",&n);
  
  hasil=pangkat(y,n);
  
  printf("%d ^ %d = %ld",y,n,hasil);
  return 0;
}