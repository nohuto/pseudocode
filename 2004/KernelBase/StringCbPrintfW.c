/*
 * XREFs of StringCbPrintfW @ 0x18001286C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800108A0 (_KernelBaseBaseDllInitialize.c)
 *     PerfpRegisterCounterSet @ 0x18008A10C (PerfpRegisterCounterSet.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x1800128C4 (StringVPrintfWorkerW.c)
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
    return StringVPrintfWorkerW(pszDest, v3, (size_t *)pszFormat, pszFormat, va);
  if ( v3 )
    *pszDest = 0;
  return v4;
}
