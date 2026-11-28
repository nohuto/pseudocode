/*
 * XREFs of PathIsShortcut @ 0x1801ADBC8
 * Callers:
 *     PathIsShortcutToProgram @ 0x1801C82C4 (PathIsShortcutToProgram.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802A9B10 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1802D2B98 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1802EAA08 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     PathIsLnk @ 0x18008470C (PathIsLnk.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x1801A95C4 (-_IsLink@@YAHPEBGK@Z.c)
 */

__int64 __fastcall PathIsShortcut(LPCWSTR pszPath, DWORD dwFileAttributes)
{
  const WCHAR *ExtensionW; // rbp
  const WCHAR *v6; // rsi
  __int64 v7; // rax

  if ( dwFileAttributes != -1 && (dwFileAttributes & 0x10) != 0 )
    return _IsLink(pszPath, dwFileAttributes);
  if ( (unsigned int)PathIsLnk(pszPath) )
    return 1LL;
  ExtensionW = PathFindExtensionW(pszPath);
  v6 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v6) )
  {
    v7 = -1LL;
    while ( v6[++v7] != 0 )
      ;
    v6 += v7 + 1;
    if ( !*v6 )
      return _IsLink(pszPath, dwFileAttributes);
  }
  return 0LL;
}
