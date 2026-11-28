/*
 * XREFs of PathIsShortcut @ 0x1801F6F9C
 * Callers:
 *     PathIsShortcutToProgram @ 0x18021385C (PathIsShortcutToProgram.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18030C514 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x180336A4C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180350C50 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     PathIsLnk @ 0x18008985C (PathIsLnk.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x1801F2720 (-_IsLink@@YAHPEBGK@Z.c)
 */

__int64 __fastcall PathIsShortcut(LPCWSTR pszPath, DWORD dwFileAttributes)
{
  DWORD v2; // edi
  const WCHAR *v3; // rsi
  unsigned int v4; // ebx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v6; // rbp
  __int64 v7; // rcx

  v2 = dwFileAttributes;
  v3 = pszPath;
  if ( dwFileAttributes != -1 && (dwFileAttributes & 0x10) != 0 )
  {
    return (unsigned int)_IsLink(pszPath, dwFileAttributes);
  }
  else
  {
    v4 = 0;
    if ( (unsigned int)PathIsLnk(pszPath) )
    {
      return 1;
    }
    else
    {
      ExtensionW = PathFindExtensionW(v3);
      v6 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v6) )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v6[v7] );
        v6 += v7 + 1;
        if ( !*v6 )
        {
          dwFileAttributes = v2;
          pszPath = v3;
          return (unsigned int)_IsLink(pszPath, dwFileAttributes);
        }
      }
    }
  }
  return v4;
}
