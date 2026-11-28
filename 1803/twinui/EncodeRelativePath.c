/*
 * XREFs of EncodeRelativePath @ 0x1803AEEB0
 * Callers:
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x18022F234 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180033930 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18005836B (CoTaskMemFree_0.c)
 *     _alloca_probe @ 0x180065FB0 (_alloca_probe.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180099AC4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall EncodeRelativePath(char *a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 *a5)
{
  int v7; // edi
  int v8; // r15d
  unsigned int v9; // ebx
  int v10; // esi
  PWSTR ppszPath; // [rsp+20h] [rbp-10A8h] BYREF
  __int128 v13; // [rsp+28h] [rbp-10A0h] BYREF
  WCHAR pszFile2[2088]; // [rsp+40h] [rbp-1088h] BYREF

  v7 = 0;
  v8 = -1;
  StringCchCopyW((char *)pszFile2, 2084LL, (char *)a5);
  v9 = 0;
  do
  {
    if ( v9 >= 3 )
      break;
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)(a3 + 16LL * v9), 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v10 = PathCommonPrefixW(ppszPath, pszFile2, 0LL);
      if ( v10 && v10 == lstrlenW(ppszPath) )
      {
        v8 = v10;
        v7 = 1;
        v13 = *(_OWORD *)(a3 + 16LL * v9);
      }
      CoTaskMemFree_0(ppszPath);
    }
    ++v9;
  }
  while ( !v7 );
  if ( !v7 )
    return StringCchCopyW(a1, 260LL, (char *)pszFile2);
  SHStringFromGUIDW(&v13, a1, 260LL);
  return StringCchCatW((unsigned __int16 *)a1, 260LL, (size_t *)&pszFile2[v8]);
}
