#include<reg51.h>
sbit red=P2^0;
sbit yellow=P2^1;
sbit green=P2^2;
void delay();
void main()
{
	while(1)
	{
		red=yellow=green=0;
		red=1;
		delay();
		red=0;
		yellow=1;
		delay();
		yellow=0;
		green=1;
		delay();
		green=0;
	}
}
void delay()
{
	unsigned int i;
	for(i=0;i<50000;i++)
	

	{
	}
	}

	

