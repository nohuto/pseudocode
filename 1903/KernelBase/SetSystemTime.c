/*
 * XREFs of SetSystemTime @ 0x1800FBAD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

BOOL __stdcall SetSystemTime(const SYSTEMTIME *lpSystemTime)
{
  BOOL v1; // edi
  int v2; // ebx
  ULONG Privilege; // [rsp+20h] [rbp-30h] BYREF
  PVOID ReturnedState; // [rsp+28h] [rbp-28h] BYREF
  LARGE_INTEGER Time; // [rsp+30h] [rbp-20h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+38h] [rbp-18h] BYREF

  TimeFields.Year = lpSystemTime->wYear;
  v1 = 1;
  TimeFields.Month = lpSystemTime->wMonth;
  TimeFields.Day = lpSystemTime->wDay;
  TimeFields.Hour = lpSystemTime->wHour;
  TimeFields.Minute = lpSystemTime->wMinute;
  TimeFields.Second = lpSystemTime->wSecond;
  TimeFields.Milliseconds = lpSystemTime->wMilliseconds;
  if ( !RtlTimeFieldsToTime(&TimeFields, &Time) )
  {
    v2 = -1073741811;
LABEL_6:
    BaseSetLastNTError(v2);
    return 0;
  }
  ReturnedState = 0LL;
  Privilege = 12;
  RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
  v2 = NtSetSystemTime(&Time, 0LL);
  if ( ReturnedState )
    RtlReleasePrivilege(ReturnedState);
  if ( v2 < 0 )
    goto LABEL_6;
  return v1;
}
