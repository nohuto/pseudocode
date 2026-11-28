/*
 * XREFs of PathCombineW @ 0x18006E760
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x1800362F0 (PathCchCombineEx.c)
 */

LPWSTR __stdcall PathCombineW(LPWSTR pszDest, LPCWSTR pszDir, LPCWSTR pszFile)
{
  if ( pszDest && PathCchCombineEx(pszDest, 0x104uLL, pszDir, pszFile, 0) >= 0 )
    return pszDest;
  else
    return 0LL;
}
