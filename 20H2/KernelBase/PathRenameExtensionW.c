/*
 * XREFs of PathRenameExtensionW @ 0x1800FBF10
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x1800262B0 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathFindExtensionW @ 0x180052C10 (PathFindExtensionW.c)
 */

BOOL __stdcall PathRenameExtensionW(LPWSTR pszPath, LPCWSTR pszExt)
{
  char *ExtensionW; // rbp
  __int64 v5; // rdi

  if ( !pszPath )
    return 0;
  if ( !pszExt )
    return 0;
  ExtensionW = (char *)PathFindExtensionW(pszPath);
  v5 = (ExtensionW - (char *)pszPath) >> 1;
  if ( v5 + lstrlenW(pszExt) >= 260 )
    return 0;
  StringCchCopyW(ExtensionW, 260 - v5, (char *)pszExt);
  return 1;
}
