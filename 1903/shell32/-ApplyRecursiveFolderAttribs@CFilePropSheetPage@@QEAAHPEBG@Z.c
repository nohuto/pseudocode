/*
 * XREFs of ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x180457CC4
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x18030C980 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180336B4C (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     EncryptDirectory @ 0x180353800 (EncryptDirectory.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18004F43C (-SHCoInitialize@@YAJXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x1804586E8 (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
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
