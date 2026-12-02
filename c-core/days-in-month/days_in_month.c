// month runs from 1 for January to 12 for December, and only February
// looks at year. A number outside that range has no length to report.
int	days_in_month(int year, int month)
{
	int days;
	if (month < 1 || month > 12)
		days = -1;
	else if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12)
		days = 31;
	else if (month != 2)
		days = 30;
	else if (month == 2)
	{
    if (year % 400 == 0
        || (year % 4 == 0 && year % 100 != 0))
        days = 29;
	else 
    	days = 28;
}
	return (days);
}
