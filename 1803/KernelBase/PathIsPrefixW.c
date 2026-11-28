/*
 * XREFs of PathIsPrefixW @ 0x18005DD30
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x18000FF50 (lstrlenW.c)
 *     PathCommonPrefixW @ 0x18005DD90 (PathCommonPrefixW.c)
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
