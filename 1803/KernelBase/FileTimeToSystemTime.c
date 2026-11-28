/*
 * XREFs of FileTimeToSystemTime @ 0x18001A010
 * Callers:
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x180003800 (TzSpecificLocalTimeToSystemTimeEx.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x180019510 (SystemTimeToTzSpecificLocalTime.c)
 *     GetLocalTime @ 0x180019F40 (GetLocalTime.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x18001D340 (TzSpecificLocalTimeToSystemTime.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800AC994 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     InternetTimeFromSystemTimeA @ 0x1800AD040 (InternetTimeFromSystemTimeA.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1800E7310 (SystemTimeToTzSpecificLocalTimeEx.c)
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

BOOL __stdcall FileTimeToSystemTime(const FILETIME *lpFileTime, LPSYSTEMTIME lpSystemTime)
{
  LARGE_INTEGER Time; // [rsp+20h] [rbp-20h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+28h] [rbp-18h] BYREF

  Time = (LARGE_INTEGER)*lpFileTime;
  if ( Time.QuadPart < 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  else
  {
    RtlTimeToTimeFields(&Time, &TimeFields);
    lpSystemTime->wYear = TimeFields.Year;
    lpSystemTime->wMonth = TimeFields.Month;
    lpSystemTime->wDay = TimeFields.Day;
    lpSystemTime->wDayOfWeek = TimeFields.Weekday;
    lpSystemTime->wHour = TimeFields.Hour;
    lpSystemTime->wMinute = TimeFields.Minute;
    lpSystemTime->wSecond = TimeFields.Second;
    lpSystemTime->wMilliseconds = TimeFields.Milliseconds;
    return 1;
  }
}
