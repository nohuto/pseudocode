/*
 * XREFs of ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x18030C120
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18030C7E8 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x180343808 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x180457694 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804581B8 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x18045827C (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 */

__int64 __fastcall CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(CEncryptFilePropSheetPage *this, HWND a2)
{
  const WCHAR *v4; // rdi
  const WCHAR *v5; // rdx
  unsigned int v6; // esi
  const WCHAR *v7; // rdi
  const unsigned __int16 *v8; // rdx
  int v9; // eax
  __int64 v10; // xmm1_8
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0;
  if ( *((_DWORD *)this + 324) )
  {
    CFilePropSheetPage::_CreateAttributeProgressDlg(this);
    v7 = &pszStart;
    v8 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v8 = (const unsigned __int16 *)*((_QWORD *)this + 3);
    v6 = CFilePropSheetPage::ApplyRecursiveFolderAttribs(this, v8);
    if ( *((_QWORD *)this + 3) )
      v7 = (const WCHAR *)*((_QWORD *)this + 3);
    SHChangeNotify(4096, 5u, v7, 0LL);
    CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
  }
  else
  {
    v4 = &pszStart;
    v5 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v5 = (const WCHAR *)*((_QWORD *)this + 3);
    v6 = CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this, v5, a2, &v12);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 178);
    if ( v12 )
    {
      if ( *((_QWORD *)this + 3) )
        v4 = (const WCHAR *)*((_QWORD *)this + 3);
      SHChangeNotify(0x2000, 5u, v4, 0LL);
    }
  }
  if ( v6 )
  {
    v9 = *((_DWORD *)this + 339);
    v10 = *(_QWORD *)((char *)this + 1348);
    *(_OWORD *)((char *)this + 1304) = *(_OWORD *)((char *)this + 1332);
    *((_QWORD *)this + 165) = v10;
    *((_DWORD *)this + 332) = v9;
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v6;
}
