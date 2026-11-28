/*
 * XREFs of FileTimeToSystemTime @ 0x180064290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

BOOL __stdcall FileTimeToSystemTime(const FILETIME *lpFileTime, LPSYSTEMTIME lpSystemTime)
{
  BOOL v2; // edi
  __int64 v5; // [rsp+20h] [rbp-20h] BYREF
  _WORD v6[8]; // [rsp+28h] [rbp-18h] BYREF

  v2 = 0;
  v5 = (__int64)*lpFileTime;
  if ( v5 < 0 )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    RtlpTimeToTimeFields(&v5, v6);
    v2 = 1;
    lpSystemTime->wYear = v6[0];
    lpSystemTime->wMonth = v6[1];
    lpSystemTime->wDay = v6[2];
    lpSystemTime->wDayOfWeek = v6[7];
    lpSystemTime->wHour = v6[3];
    lpSystemTime->wMinute = v6[4];
    lpSystemTime->wSecond = v6[5];
    lpSystemTime->wMilliseconds = v6[6];
  }
  return v2;
}
