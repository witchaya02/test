#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	char c1, c2, c3, c4, c5;
	scanf("%c%c%c%c%c", &c1, &c2, &c3, &c4, &c5);

	//c1
	if (c1 >= 'a' && c1 <= 'z') 
	{
		c1 += 5;
		{
			if (c1 > 'z')
			{
				c1 -= 26;
			}
		}
	}
	else if (c1 >= 'A' && c1 <= 'Z') 
	{
		c1 += 5;
		{
			if (c1 > 'Z')
			{
				c1 -= 26;
			}
		}
	}
	
	//c5
	if (c5>= 'a' && c5 <= 'z')
	{
		c5+= 5;
		{
			if (c5 > 'z')
			{
				c5 -= 26;
			}
		}
	}
	else if (c5 >= 'A' && c5 <= 'Z') {
		c5 += 5;
		{
			if (c5 >'Z')
			{
				c5 -= 26;
			}
		}
	}
	printf("%c%c%c%c%c\n", c1, c2, c3, c4, c5);
	return 0;
}
