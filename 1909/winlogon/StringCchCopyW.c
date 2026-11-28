/*
 * XREFs of StringCchCopyW @ 0x14008A0FC
 * Callers:
 *     ExtractVersionInfo @ 0x140089A1C (ExtractVersionInfo.c)
 *     MprGetNotifyApp @ 0x140089E28 (MprGetNotifyApp.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x14008A144 (StringCopyWorkerW_1.c)
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v5; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
    return StringCopyWorkerW_1(pszDest, cchDest, (size_t *)pszSrc, pszSrc, v5);
  if ( cchDest )
    *pszDest = 0;
  return v3;
}
