/*
 * XREFs of PathIsSlowW @ 0x180239FF0
 * Callers:
 *     PathIsSlowA @ 0x180239F90 (PathIsSlowA.c)
 * Callees:
 *     ?GetUNCPathSpeed@@YAKPEBG@Z @ 0x1802395C0 (-GetUNCPathSpeed@@YAKPEBG@Z.c)
 *     CMtPt_IsSlow @ 0x180239670 (CMtPt_IsSlow.c)
 */

BOOL __stdcall PathIsSlowW(LPCWSTR pszFile, DWORD dwAttr)
{
  BOOL v4; // ebx

  v4 = 0;
  if ( !PathIsUNCW(pszFile) )
  {
    if ( !(unsigned int)CMtPt_IsSlow((__int64)pszFile) )
      goto LABEL_3;
    return 1;
  }
  if ( (unsigned int)GetUNCPathSpeed((char *)pszFile) - 1 <= 0x18F )
    return 1;
LABEL_3:
  if ( dwAttr != -1 )
    return (dwAttr & 0x1000) != 0;
  dwAttr = pszFile ? GetFileAttributesW(pszFile) : -1;
  if ( dwAttr != -1 )
    return (dwAttr & 0x1000) != 0;
  return v4;
}
