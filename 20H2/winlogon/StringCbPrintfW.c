/*
 * XREFs of StringCbPrintfW @ 0x14008B928
 * Callers:
 *     ExtractVersionInfo @ 0x14008B200 (ExtractVersionInfo.c)
 * Callees:
 *     StringVPrintfWorkerW_1 @ 0x14008BA2C (StringVPrintfWorkerW_1.c)
 */

HRESULT StringCbPrintfW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  HRESULT v4; // r9d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 >= 0 )
    return StringVPrintfWorkerW_1(pszDest, v3, (size_t *)pszFormat, pszFormat, va);
  if ( v3 )
    *pszDest = 0;
  return v4;
}
