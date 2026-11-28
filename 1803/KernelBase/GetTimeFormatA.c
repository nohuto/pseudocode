/*
 * XREFs of GetTimeFormatA @ 0x1800B6A50
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetCodePageFromLocale @ 0x180017E5C (NlsGetCodePageFromLocale.c)
 *     GetLocalTime @ 0x180019F40 (GetLocalTime.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x18007B7A4 (IsGetTimeFormatAWorkerPresent.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     StringCchPrintfA @ 0x1800B6B90 (StringCchPrintfA.c)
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

  CodePageFromLocale = NlsGetCodePageFromLocale(Locale, dwFlags, (__int64)lpTime, (__int64)lpFormat);
  if ( !CodePageFromLocale || cchTime < 0 || !lpTimeStr && cchTime )
  {
    v12 = 87;
    goto LABEL_18;
  }
  if ( IsGetTimeFormatAWorkerPresent() )
  {
    memset_0(v14, 0, sizeof(v14));
    v14[0] = CodePageFromLocale;
    return GetTimeFormatAWorker(v14, Locale, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
  }
  if ( (unsigned int)(cchTime - 1) <= 7 )
  {
    v12 = 122;
LABEL_18:
    SetLastError_0(v12);
    return 0;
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
