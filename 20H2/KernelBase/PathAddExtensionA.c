/*
 * XREFs of PathAddExtensionA @ 0x1800FD630
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x18003A1B0 (lstrlenA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180071A4C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     PathFindExtensionA @ 0x1800FD160 (PathFindExtensionA.c)
 */

BOOL __stdcall PathAddExtensionA(LPSTR pszPath, LPCSTR pszExt)
{
  const CHAR *v3; // rsi
  LPSTR ExtensionA; // rdi

  if ( !pszPath )
    return 0;
  v3 = ".exe";
  if ( pszExt )
    v3 = pszExt;
  ExtensionA = PathFindExtensionA(pszPath);
  if ( *ExtensionA || ExtensionA - pszPath + lstrlenA(v3) >= 260 )
    return 0;
  StringCchCopyA(ExtensionA, pszPath - ExtensionA + 260, v3);
  return 1;
}
