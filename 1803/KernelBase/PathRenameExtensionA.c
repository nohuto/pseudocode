/*
 * XREFs of PathRenameExtensionA @ 0x1800C02C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180004258 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     lstrlenA @ 0x18001EE80 (lstrlenA.c)
 *     PathFindExtensionA @ 0x1800BF550 (PathFindExtensionA.c)
 */

BOOL __stdcall PathRenameExtensionA(LPSTR pszPath, LPCSTR pszExt)
{
  char *ExtensionA; // rsi

  if ( !pszPath )
    return 0;
  if ( !pszExt )
    return 0;
  ExtensionA = PathFindExtensionA(pszPath);
  if ( ExtensionA - pszPath + lstrlenA(pszExt) >= 260 )
    return 0;
  StringCchCopyA(ExtensionA, pszPath - ExtensionA + 260, pszExt);
  return 1;
}
