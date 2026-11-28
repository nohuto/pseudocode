/*
 * XREFs of PathFindExtensionW @ 0x180052160
 * Callers:
 *     PathAddExtensionW @ 0x1800D2300 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800D2430 (PathRenameExtensionW.c)
 * Callees:
 *     lstrlenW @ 0x18003A150 (lstrlenW.c)
 */

LPWSTR __stdcall PathFindExtensionW(LPCWSTR pszPath)
{
  WCHAR *v2; // r8
  LPCWSTR v3; // rdx
  LPCWSTR v4; // rax
  WCHAR v5; // cx

  if ( !pszPath )
    return 0LL;
  v2 = 0LL;
  v3 = pszPath + 0x8000;
  v4 = pszPath;
  if ( pszPath >= pszPath + 0x8000 )
    return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  while ( 1 )
  {
    v5 = *v4;
    if ( !*v4 )
      break;
    if ( v5 <= 0x5Cu )
    {
      if ( v5 == 46 )
      {
        v2 = (WCHAR *)v4;
      }
      else if ( v5 == 32 || v5 == 92 )
      {
        v2 = 0LL;
      }
    }
    if ( ++v4 >= v3 )
      return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  }
  if ( v4 >= v3 )
    return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  if ( !v2 )
    v2 = (WCHAR *)v4;
  if ( v2 )
    return v2;
  else
    return (LPWSTR)&pszPath[lstrlenW(pszPath)];
}
