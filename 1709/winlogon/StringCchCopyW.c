/*
 * XREFs of StringCchCopyW @ 0x14006BEC8
 * Callers:
 *     ExtractVersionInfo @ 0x14006B818 (ExtractVersionInfo.c)
 *     MprGetNotifyApp @ 0x14006BC0C (MprGetNotifyApp.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1400546B8 (StringCopyWorkerW_0.c)
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v5; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
    return StringCopyWorkerW_0(pszDest, cchDest, (size_t *)pszSrc, pszSrc, v5);
  if ( cchDest )
    *pszDest = 0;
  return v3;
}
