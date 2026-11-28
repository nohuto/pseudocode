/*
 * XREFs of PathRenameExtensionW @ 0x1800D2430
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800288D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x18003A150 (lstrlenW.c)
 *     PathFindExtensionW @ 0x180052160 (PathFindExtensionW.c)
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
