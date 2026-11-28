/*
 * XREFs of PathFindNextComponentW @ 0x180086F00
 * Callers:
 *     PathRelativePathToW @ 0x180003F70 (PathRelativePathToW.c)
 * Callees:
 *     lstrlenW @ 0x1800262B0 (lstrlenW.c)
 *     StrChrW @ 0x1800270F0 (StrChrW.c)
 */

LPWSTR __stdcall PathFindNextComponentW(LPCWSTR pszPath)
{
  PWSTR v2; // rax
  PWSTR v3; // rcx
  LPWSTR result; // rax

  if ( !pszPath || !*pszPath )
    return 0LL;
  v2 = StrChrW(pszPath, 0x5Cu);
  v3 = v2;
  if ( !v2 )
    return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  result = v2 + 1;
  if ( *result == 92 )
    return v3 + 2;
  return result;
}
