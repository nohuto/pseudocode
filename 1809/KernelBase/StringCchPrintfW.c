/*
 * XREFs of StringCchPrintfW @ 0x1800BD660
 * Callers:
 *     GetDateFormatInternal @ 0x18006DFF4 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18007A4AC (GetTimeFormatInternal.c)
 *     QueryFeatureOverride @ 0x18008C1AC (QueryFeatureOverride.c)
 * Callees:
 *     StringVPrintfWorkerW_0 @ 0x18008C334 (StringVPrintfWorkerW_0.c)
 */

HRESULT StringCchPrintfW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  HRESULT v3; // r9d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
    return StringVPrintfWorkerW_0(pszDest, cchDest, (size_t *)pszFormat, pszFormat, va);
  if ( cchDest )
    *pszDest = 0;
  return v3;
}
