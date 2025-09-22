#include<reg51.h>
sbit led1=P2^0;
sbit led2=P2^1;
void delay()
{
	unsigned int i;
	for(i=0;i<4000;i++);
}
void main()
{
	led1=1;
	delay();
	led1=0;
	led2=1;
	delay();
	led2=0;
}