/*
 * XREFs of EncodeRelativePath @ 0x180415DF8
 * Callers:
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1802BC46C (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180085820 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     StringFromGUID2_0 @ 0x1800B071C (StringFromGUID2_0.c)
 */

void __fastcall EncodeRelativePath(
        wchar_t *pszEncoded,
        wchar_t *prgkfid,
        const _GUID *pszPath,
        const unsigned int a4,
        const wchar_t *cchEncoded)
{
  const WCHAR *v5; // rsi
  int v6; // edi
  unsigned int v7; // ebx
  int v10; // eax
  __int64 v11; // rbp
  wchar_t *pszFolderPath; // [rsp+58h] [rbp+10h] BYREF

  pszFolderPath = prgkfid;
  v5 = cchEncoded;
  v6 = 0;
  v7 = 0;
  do
  {
    if ( v7 >= 3 )
      break;
    pszFolderPath = 0LL;
    if ( SHGetKnownFolderPath(&pszPath[v7], 0x5000u, 0LL, &pszFolderPath) >= 0 )
    {
      v10 = PathCommonPrefixW(pszFolderPath, v5, 0LL);
      v11 = v10;
      if ( v10 && v10 == lstrlenW(pszFolderPath) )
      {
        StringFromGUID2_0(&pszPath[v7], pszEncoded, 260);
        StringCchCatW(pszEncoded, 0x104uLL, (wchar_t *)&v5[v11]);
        v6 = 1;
      }
      CoTaskMemFree_0(pszFolderPath);
    }
    ++v7;
  }
  while ( !v6 );
  if ( !v6 )
    StringCchCopyW(pszEncoded, 0x104uLL, v5);
}
