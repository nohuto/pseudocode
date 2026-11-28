/*
 * XREFs of InternetTimeFromSystemTimeA @ 0x1800AD040
 * Callers:
 *     InternetTimeFromSystemTimeW @ 0x1800AD190 (InternetTimeFromSystemTimeW.c)
 * Callees:
 *     FileTimeToSystemTime @ 0x18001A010 (FileTimeToSystemTime.c)
 *     SystemTimeToFileTime @ 0x18001C860 (SystemTimeToFileTime.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1800ACFB8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

BOOL __stdcall InternetTimeFromSystemTimeA(const SYSTEMTIME *pst, DWORD dwRFC, LPSTR lpszTime, DWORD cbTime)
{
  BOOL v4; // ebp
  __int64 v5; // r15
  DWORD v8; // eax
  WORD wDay; // di
  _SYSTEMTIME *p_SystemTime; // rdx
  int v11; // edx
  int v12; // ecx
  struct _FILETIME FileTime; // [rsp+50h] [rbp-48h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-40h] BYREF

  v4 = 0;
  v5 = cbTime;
  if ( cbTime < 0x1E )
  {
    v8 = 122;
LABEL_17:
    SetLastError_0(v8);
    return v4;
  }
  if ( dwRFC || !pst || !lpszTime || !SystemTimeToFileTime(pst, &FileTime) )
  {
    v8 = 87;
    goto LABEL_17;
  }
  wDay = pst->wDay;
  if ( wDay > 6u )
    FileTimeToSystemTime(&FileTime, &SystemTime);
  p_SystemTime = &SystemTime;
  if ( wDay <= 6u )
    p_SystemTime = (_SYSTEMTIME *)pst;
  v11 = StringCchPrintfA(
          lpszTime,
          v5,
          "%s, %02i %s %02i %02i:%02i:%02i GMT",
          &byte_18020C518[4 * p_SystemTime->wDayOfWeek],
          p_SystemTime->wDay,
          &byte_18020C4E4[4 * p_SystemTime->wMonth],
          p_SystemTime->wYear,
          p_SystemTime->wHour,
          p_SystemTime->wMinute,
          p_SystemTime->wSecond);
  if ( v11 < 0 )
  {
    v12 = 87;
    if ( v11 == -2147024774 )
      v12 = 122;
    v8 = v12;
    goto LABEL_17;
  }
  return 1;
}
