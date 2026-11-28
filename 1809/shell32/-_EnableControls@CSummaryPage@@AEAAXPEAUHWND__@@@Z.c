/*
 * XREFs of ?_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x1802FF7C0
 * Callers:
 *     ?_OnCommand@CSummaryPage@@AEAAXPEAUHWND__@@H0I@Z @ 0x1802FFB08 (-_OnCommand@CSummaryPage@@AEAAXPEAUHWND__@@H0I@Z.c)
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x1802FFC68 (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSummaryPage::_EnableControls(CSummaryPage *this, HWND a2)
{
  HWND DlgItem; // rax
  BOOL v4; // ebx
  HWND v5; // rax
  HWND v6; // rax

  DlgItem = GetDlgItem(a2, 276);
  v4 = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL) == 1;
  v5 = GetDlgItem(a2, 271);
  EnableWindow(v5, v4);
  v6 = GetDlgItem(a2, 273);
  EnableWindow(v6, v4);
}
