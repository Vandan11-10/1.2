#include <stdio.h>
#include <stdlib.h>

int main()
{
   float NetSales,GrossSales;
   float discount;

   printf("Enter Gross Sales: ");
   scanf("%f", &GrossSales);

   if (GrossSales>20000)
   {
       discount = GrossSales * 0.15;
   }

   else if (GrossSales>10000)
   {
       discount = GrossSales * 0.1;
   }

   else discount = GrossSales * 0.05;

   NetSales = GrossSales - discount;

   printf("Your Net Sales = %f\n", NetSales);

   return 0;
}
