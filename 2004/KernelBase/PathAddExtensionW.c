/*
 * XREFs of PathAddExtensionW @ 0x1800D94A0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180024C40 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800265C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathFindExtensionW @ 0x18004DBF0 (PathFindExtensionW.c)
 */

BOOL __stdcall PathAddExtensionW(LPWSTR pszPath, LPCWSTR pszExt)
{
  WCHAR *v3; // rsi
  LPWSTR ExtensionW; // rax
  char *v5; // rbp
  __int64 v6; // rbx

  if ( !pszPath )
    return 0;
  v3 = L".exe";
  if ( pszExt )
    v3 = (WCHAR *)pszExt;
  ExtensionW = PathFindExtensionW(pszPath);
  v5 = (char *)ExtensionW;
  if ( *ExtensionW )
    return 0;
  v6 = ExtensionW - pszPath;
  if ( v6 + lstrlenW(v3) >= 260 )
    return 0;
  StringCchCopyW(v5, 260 - v6, (char *)v3);
  return 1;
}
