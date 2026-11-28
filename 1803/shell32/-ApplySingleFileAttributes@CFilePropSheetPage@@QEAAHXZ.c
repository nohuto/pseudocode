/*
 * XREFs of ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802D253C
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180234994 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x1802DF10C (-_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1802DE7A0 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ @ 0x1802EC3AC (-_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x1803E81A8 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1803E8C14 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1803E8CCC (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::ApplySingleFileAttributes(CFilePropSheetPage *this)
{
  const WCHAR *v2; // rdi
  const WCHAR *v3; // rdx
  unsigned int v4; // esi
  const WCHAR *v5; // rdi
  const unsigned __int16 *v6; // rdx
  unsigned int v7; // eax
  const WCHAR *v8; // r8
  int v9; // eax
  __int64 v10; // xmm1_8
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0;
  if ( *((_DWORD *)this + 324) )
  {
    if ( (unsigned int)CFilePropSheetPage::_CreateAttributeProgressDlg(this) )
    {
      v5 = &pszStart;
      v6 = &pszStart;
      if ( *((_QWORD *)this + 3) )
        v6 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      v7 = CFilePropSheetPage::ApplyRecursiveFolderAttribs(this, v6);
      v8 = &pszStart;
      v4 = v7;
      if ( *((_QWORD *)this + 3) )
        v8 = (const WCHAR *)*((_QWORD *)this + 3);
      SHChangeNotify(0x2000, 5u, v8, 0LL);
      if ( *((_QWORD *)this + 3) )
        v5 = (const WCHAR *)*((_QWORD *)this + 3);
      SHChangeNotify(4096, 5u, v5, 0LL);
      CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
    }
    else
    {
      v4 = 0;
    }
  }
  else
  {
    v2 = &pszStart;
    v3 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v3 = (const WCHAR *)*((_QWORD *)this + 3);
    v4 = CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this, v3, *((HWND *)this + 171), &v12);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 178);
    if ( v12 )
    {
      if ( *((_QWORD *)this + 3) )
        v2 = (const WCHAR *)*((_QWORD *)this + 3);
      SHChangeNotify(0x2000, 5u, v2, 0LL);
    }
  }
  if ( v4 )
  {
    CFilePropSheetPage::_UpdateTriStateCheckboxes(this);
    v9 = *((_DWORD *)this + 339);
    v10 = *(_QWORD *)((char *)this + 1348);
    *(_OWORD *)((char *)this + 1304) = *(_OWORD *)((char *)this + 1332);
    *((_QWORD *)this + 165) = v10;
    *((_DWORD *)this + 332) = v9;
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v4;
}
