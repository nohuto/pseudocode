/*
 * XREFs of PathIsPrefixA @ 0x1800D44F0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x1800512C0 (lstrlenA.c)
 *     PathCommonPrefixA @ 0x1800D41C0 (PathCommonPrefixA.c)
 */

BOOL __stdcall PathIsPrefixA(LPCSTR pszPrefix, LPCSTR pszPath)
{
  BOOL v2; // edi
  int v4; // ebx

  v2 = 0;
  if ( !pszPrefix || !pszPath )
    return 0;
  v4 = PathCommonPrefixA(pszPath, pszPrefix, 0LL);
  LOBYTE(v2) = lstrlenA(pszPrefix) == v4;
  return v2;
}
