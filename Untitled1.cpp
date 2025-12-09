#include <stdio.h>
#include <math.h>
#include <conio.h>
#define N 5
main ()
{int i ;float x ;float racx ;
printf("------- practical work No : 8--------- \n");
printf("calculating of %d square roots \n",N);
for (i=0 ; i<N ; i++)
{printf("give a number : ");
scanf ("%f",&x);
if(x < 0.0)
printf("%f : does not have a square root = %f\n",x);
else
{racx = sqrt (x); 
printf("%f : has the square root = %f\n",x,racx);
}
}
printf(" Work Done - Goodbye \n");
getch ();
}

