/*
 * XREFs of SHQueryRecycleBinA @ 0x180282CA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     SHQueryRecycleBinW @ 0x180282D30 (SHQueryRecycleBinW.c)
 */

HRESULT __stdcall SHQueryRecycleBinA(LPCSTR pszRootPath, LPSHQUERYRBINFO pSHQueryRBInfo)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(pwszDst, 0, 0x208uLL);
  if ( pszRootPath )
    SHAnsiToUnicode(pszRootPath, pwszDst, 260);
  return SHQueryRecycleBinW(pwszDst, pSHQueryRBInfo);
}
