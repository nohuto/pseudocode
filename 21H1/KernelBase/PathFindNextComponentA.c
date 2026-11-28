/*
 * XREFs of PathFindNextComponentA @ 0x1800DAF70
 * Callers:
 *     PathRelativePathToA @ 0x1800DB360 (PathRelativePathToA.c)
 * Callees:
 *     StrChrA @ 0x1800432A0 (StrChrA.c)
 *     lstrlenA @ 0x180043E30 (lstrlenA.c)
 */

LPSTR __stdcall PathFindNextComponentA(LPCSTR pszPath)
{
  PSTR v2; // rax
  PSTR v3; // rcx
  LPSTR result; // rax

  if ( !pszPath || !*pszPath )
    return 0LL;
  v2 = StrChrA(pszPath, 0x5Cu);
  v3 = v2;
  if ( !v2 )
    return (LPSTR)&pszPath[lstrlenA(pszPath)];
  result = v2 + 1;
  if ( *result == 92 )
    return v3 + 2;
  return result;
}
