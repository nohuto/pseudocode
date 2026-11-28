/*
 * XREFs of GetTimeFormatA @ 0x18008B0E0
 * Callers:
 *     <none>
 * Callees:
 *     GetLocalTime @ 0x180013B50 (GetLocalTime.c)
 *     NlsGetCodePageFromLocale @ 0x180019FF8 (NlsGetCodePageFromLocale.c)
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x18008F06C (IsGetTimeFormatAWorkerPresent.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 *     StringCchPrintfA @ 0x1800D3E68 (StringCchPrintfA.c)
 */

int __stdcall GetTimeFormatA(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCSTR lpFormat,
        LPSTR lpTimeStr,
        int cchTime)
{
  int CodePageFromLocale; // r15d
  DWORD v12; // ecx
  _SYSTEMTIME *p_SystemTime; // rdx
  _DWORD v14[20]; // [rsp+40h] [rbp-A8h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp-58h] BYREF

  CodePageFromLocale = NlsGetCodePageFromLocale(Locale, dwFlags);
  if ( !CodePageFromLocale || cchTime < 0 || !lpTimeStr && cchTime )
  {
    v12 = 87;
LABEL_8:
    SetLastError_0(v12);
    return 0;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
  {
    memset_0(v14, 0, sizeof(v14));
    v14[0] = CodePageFromLocale;
    return GetTimeFormatAWorker(v14, Locale, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
  }
  if ( (unsigned int)(cchTime - 1) <= 7 )
  {
    v12 = 122;
    goto LABEL_8;
  }
  if ( lpTimeStr && cchTime >= 9 )
  {
    if ( !lpTime )
      GetLocalTime(&SystemTime);
    p_SystemTime = &SystemTime;
    if ( lpTime )
      p_SystemTime = (_SYSTEMTIME *)lpTime;
    StringCchPrintfA(
      lpTimeStr,
      cchTime,
      "%02d:%02d:%02d",
      p_SystemTime->wHour,
      p_SystemTime->wMinute,
      p_SystemTime->wSecond);
  }
  return 9;
}
