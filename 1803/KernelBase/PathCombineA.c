/*
 * XREFs of PathCombineA @ 0x1800BF4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800BE8A4 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 */

LPSTR __stdcall PathCombineA(LPSTR pszDest, LPCSTR pszDir, LPCSTR pszFile)
{
  if ( pszDest && (int)PathCchCombineA(pszDest, (char *)pszDir, pszDir, (BYTE *)pszFile) >= 0 )
    return pszDest;
  else
    return 0LL;
}
