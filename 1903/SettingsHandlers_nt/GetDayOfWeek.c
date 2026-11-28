/*
 * XREFs of GetDayOfWeek @ 0x1801F1F2C
 * Callers:
 *     CalcAbsoluteTime @ 0x1801F1718 (CalcAbsoluteTime.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 */

__int64 __fastcall GetDayOfWeek(const FILETIME *a1, WORD *a2)
{
  unsigned int v3; // ebx
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( FileTimeToSystemTime(a1, &SystemTime) )
  {
    v3 = 1;
    *a2 = SystemTime.wDayOfWeek;
  }
  return v3;
}
