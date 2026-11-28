/*
 * XREFs of PathCanonicalizeA @ 0x1800D3C40
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800D2664 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 */

BOOL __stdcall PathCanonicalizeA(LPSTR pszBuf, LPCSTR pszPath)
{
  int v2; // eax
  DWORD v3; // ecx

  if ( pszBuf && (*pszBuf = 0, pszPath) )
  {
    v2 = PathCchCanonicalizeA(pszBuf, (char *)pszPath, (char *)pszPath);
    if ( v2 >= 0 )
      return 1;
    if ( (v2 & 0x1FFF0000) == 0x70000 )
      v2 = (unsigned __int16)v2;
    v3 = v2;
  }
  else
  {
    v3 = 87;
  }
  SetLastError_0(v3);
  return 0;
}
