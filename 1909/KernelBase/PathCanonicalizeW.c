/*
 * XREFs of PathCanonicalizeW @ 0x180089340
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x18002C0E0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 */

BOOL __stdcall PathCanonicalizeW(LPWSTR pszBuf, LPCWSTR pszPath)
{
  int v2; // eax
  DWORD v4; // ecx

  if ( pszBuf && (*pszBuf = 0, pszPath) )
  {
    v2 = PathCchCanonicalizeEx((char *)pszBuf, 0x104uLL, pszPath, PATHCCH_NONE);
    if ( v2 >= 0 )
      return 1;
    if ( (v2 & 0x1FFF0000) == 0x70000 )
      v2 = (unsigned __int16)v2;
    v4 = v2;
  }
  else
  {
    v4 = 87;
  }
  SetLastError_0(v4);
  return 0;
}
