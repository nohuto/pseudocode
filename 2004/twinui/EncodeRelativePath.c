/*
 * XREFs of EncodeRelativePath @ 0x1803E13F8
 * Callers:
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x18028A0F0 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180045C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180054DA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     CoTaskMemFree_0 @ 0x1800B70AD (CoTaskMemFree_0.c)
 *     StringFromGUID2_0 @ 0x1800B889E (StringFromGUID2_0.c)
 */

void __fastcall EncodeRelativePath(OLECHAR *a1, WCHAR *a2, __int64 a3, __int64 a4, WCHAR *pszFile2)
{
  WCHAR *v5; // rsi
  int v6; // edi
  unsigned int v7; // ebx
  int v10; // eax
  __int64 v11; // rbp
  PWSTR ppszPath; // [rsp+58h] [rbp+10h] BYREF

  ppszPath = a2;
  v5 = pszFile2;
  v6 = 0;
  v7 = 0;
  do
  {
    if ( v7 >= 3 )
      break;
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)(a3 + 16LL * v7), 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v10 = PathCommonPrefixW(ppszPath, v5, 0LL);
      v11 = v10;
      if ( v10 && v10 == lstrlenW(ppszPath) )
      {
        StringFromGUID2_0((const GUID *const)(a3 + 16LL * v7), a1, 260);
        StringCchCatW((unsigned __int16 *)a1, 260LL, (size_t *)&v5[v11]);
        v6 = 1;
      }
      CoTaskMemFree_0(ppszPath);
    }
    ++v7;
  }
  while ( !v6 );
  if ( !v6 )
    StringCchCopyW((char *)a1, 260LL, (char *)v5);
}
