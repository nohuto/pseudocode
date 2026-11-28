/*
 * XREFs of ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802772A8
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180276AF0 (-_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18027689C (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180276C10 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_HideIconSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180277158 (-_HideIconSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_HideThumbnailSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180277200 (-_HideThumbnailSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetRecurseBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180277744 (-_SetRecurseBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180277888 (-_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ShouldEnableChangeOfIcon@CFolderCustomize@@AEAAHXZ @ 0x180277940 (-_ShouldEnableChangeOfIcon@CFolderCustomize@@AEAAHXZ.c)
 *     ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x18027798C (-_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ.c)
 */

void __fastcall CFolderCustomize::_InitDialog(LPCITEMIDLIST *this, HWND a2)
{
  HWND DlgItem; // rsi
  HWND v5; // rax
  HWND v6; // rdx
  CFolderCustomize *v7; // rcx
  CFolderCustomize *v8; // rcx

  DlgItem = GetDlgItem(a2, 14176);
  if ( DlgItem )
  {
    v5 = GetDlgItem(a2, 14176);
    CFolderCustomize::_FillTemplateComboBox(this, v5);
    EnableWindow(DlgItem, 1);
    if ( (unsigned int)CFolderCustomize::_ShouldEnableChangeOfThumbnail((CFolderCustomize *)this) )
      CFolderCustomize::_SetThumbnail((CFolderCustomize *)this, v6);
    else
      CFolderCustomize::_HideThumbnailSection(v7, a2);
    if ( (unsigned int)CFolderCustomize::_ShouldEnableChangeOfIcon((CFolderCustomize *)this) )
      CFolderCustomize::_CreateFolderIcon(this, a2);
    else
      CFolderCustomize::_HideIconSection(v8, a2);
    CFolderCustomize::_SetRecurseBox((CFolderCustomize *)this, a2);
  }
}
