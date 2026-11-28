/*
 * XREFs of StringCbCopyW @ 0x180012F70
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180013FF0 (_KernelBaseBaseDllInitialize.c)
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 * Callees:
 *     StringCopyWorkerW @ 0x180012FB8 (StringCopyWorkerW.c)
 */

HRESULT __stdcall StringCbCopyW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // rdx
  HRESULT v4; // r9d
  size_t v6; // [rsp+20h] [rbp-18h]

  v3 = cbDest >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 >= 0 )
    return StringCopyWorkerW(pszDest, v3, 0LL, pszSrc, v6);
  if ( v3 )
    *pszDest = 0;
  return v4;
}
