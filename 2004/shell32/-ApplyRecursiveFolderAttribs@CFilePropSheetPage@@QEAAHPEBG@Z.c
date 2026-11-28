/*
 * XREFs of ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x18047E3B4
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x18033E9A0 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180369CDC (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     EncryptDirectory @ 0x180386404 (EncryptDirectory.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180063A20 (-SHCoInitialize@@YAJXZ.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x18047EE44 (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::ApplyRecursiveFolderAttribs(
        CFilePropSheetPage *this,
        const unsigned __int16 *a2)
{
  HRESULT v4; // edi
  unsigned int v5; // ebx

  v4 = SHCoInitialize();
  v5 = CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(this, a2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 178);
  if ( !v4 )
    CoUninitialize();
  return v5;
}
