/*
 * XREFs of ?_HideIconSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180250C68
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180250DB8 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFolderCustomize::_HideIconSection(CFolderCustomize *this, HWND a2)
{
  HWND DlgItem; // rax
  HWND v4; // rax
  HWND v5; // rax
  HWND v6; // rax

  DlgItem = GetDlgItem(a2, 14186);
  ShowWindow(DlgItem, 0);
  v4 = GetDlgItem(a2, 14183);
  ShowWindow(v4, 0);
  v5 = GetDlgItem(a2, 14187);
  ShowWindow(v5, 0);
  v6 = GetDlgItem(a2, 14184);
  ShowWindow(v6, 0);
}
