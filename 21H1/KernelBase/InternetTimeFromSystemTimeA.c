/*
 * XREFs of InternetTimeFromSystemTimeA @ 0x180003960
 * Callers:
 *     InternetTimeFromSystemTimeW @ 0x180003840 (InternetTimeFromSystemTimeW.c)
 * Callees:
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180013528 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x180013C14 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18007F014 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

BOOL __stdcall InternetTimeFromSystemTimeA(const SYSTEMTIME *pst, DWORD dwRFC, LPSTR lpszTime, DWORD cbTime)
{
  BOOL v4; // ebp
  unsigned __int64 v5; // r12
  const SYSTEMTIME *v7; // r14
  int v8; // edx
  DWORD v10; // eax
  int v11; // ecx
  _BYTE v12[8]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v13[16]; // [rsp+58h] [rbp-50h] BYREF

  v4 = 0;
  v5 = cbTime;
  v7 = pst;
  if ( cbTime < 0x1E )
  {
    v10 = 122;
LABEL_16:
    SetLastError_0(v10);
    return v4;
  }
  if ( dwRFC || !pst || !lpszTime || !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(pst, v12, 0LL) )
  {
    v10 = 87;
    goto LABEL_16;
  }
  if ( v7->wDay > 6u )
  {
    LocalFileTimeToLocalSystemTimeInternal(v12, v13, 0LL);
    v7 = (const SYSTEMTIME *)v13;
  }
  v8 = StringCchPrintfA(
         lpszTime,
         v5,
         "%s, %02i %s %02i %02i:%02i:%02i GMT",
         &aSun[4 * v7->wDayOfWeek],
         v7->wDay,
         &aOnecoreInterna[4 * v7->wMonth + 52],
         v7->wYear,
         v7->wHour,
         v7->wMinute,
         v7->wSecond);
  if ( v8 < 0 )
  {
    v11 = 87;
    if ( v8 == -2147024774 )
      v11 = 122;
    v10 = v11;
    goto LABEL_16;
  }
  return 1;
}
