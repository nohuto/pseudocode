/*
 * XREFs of PathIsShortcut @ 0x1801F425C
 * Callers:
 *     PathIsShortcutToProgram @ 0x180210C5C (PathIsShortcutToProgram.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180306404 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1803313FC (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18034B4B4 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     PathIsLnk @ 0x18005287C (PathIsLnk.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x1801EF860 (-_IsLink@@YAHPEBGK@Z.c)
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
