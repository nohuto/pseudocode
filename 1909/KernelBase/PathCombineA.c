/*
 * XREFs of PathCombineA @ 0x1800D3650
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D29F8 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 */

LPSTR __stdcall PathCombineA(LPSTR pszDest, LPCSTR pszDir, LPCSTR pszFile)
{
  if ( pszDest && (int)PathCchCombineA(pszDest, (char *)pszDir, pszDir, (BYTE *)pszFile) >= 0 )
    return pszDest;
  else
    return 0LL;
}
