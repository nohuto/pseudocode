/*
 * XREFs of SystemTimeToFileTime @ 0x18001C860
 * Callers:
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x180003800 (TzSpecificLocalTimeToSystemTimeEx.c)
 *     AddTimeZoneRules @ 0x180003928 (AddTimeZoneRules.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x180019510 (SystemTimeToTzSpecificLocalTime.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x18001D340 (TzSpecificLocalTimeToSystemTime.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800AC994 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     InternetTimeFromSystemTimeA @ 0x1800AD040 (InternetTimeFromSystemTimeA.c)
 *     CalcClientTimeZoneIdAndBias @ 0x1800E66F4 (CalcClientTimeZoneIdAndBias.c)
 *     SetLocalTime @ 0x1800E6EB0 (SetLocalTime.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1800E7310 (SystemTimeToTzSpecificLocalTimeEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

BOOL __stdcall SystemTimeToFileTime(const SYSTEMTIME *lpSystemTime, LPFILETIME lpFileTime)
{
  LARGE_INTEGER Time; // [rsp+20h] [rbp-28h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+28h] [rbp-20h] BYREF

  TimeFields.Year = lpSystemTime->wYear;
  TimeFields.Month = lpSystemTime->wMonth;
  TimeFields.Day = lpSystemTime->wDay;
  TimeFields.Hour = lpSystemTime->wHour;
  TimeFields.Minute = lpSystemTime->wMinute;
  TimeFields.Second = lpSystemTime->wSecond;
  TimeFields.Milliseconds = lpSystemTime->wMilliseconds;
  if ( RtlTimeFieldsToTime(&TimeFields, &Time) )
  {
    *lpFileTime = (struct _FILETIME)Time;
    return 1;
  }
  else
  {
    BaseSetLastNTError(3221225485LL);
    return 0;
  }
}
