/*
 * XREFs of PathIsPrefixW @ 0x1800691B0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180039F70 (lstrlenW.c)
 *     PathCommonPrefixW @ 0x180069210 (PathCommonPrefixW.c)
 */

BOOL __stdcall PathIsPrefixW(LPCWSTR pszPrefix, LPCWSTR pszPath)
{
  BOOL v2; // edi
  int v4; // ebx

  v2 = 0;
  if ( !pszPrefix || !pszPath )
    return 0;
  v4 = PathCommonPrefixW(pszPath, pszPrefix, 0LL);
  LOBYTE(v2) = lstrlenW(pszPrefix) == v4;
  return v2;
}
