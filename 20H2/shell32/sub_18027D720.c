/*
 * XREFs of sub_18027D720 @ 0x18027D720
 * Callers:
 *     sub_18027D5FC @ 0x18027D5FC (sub_18027D5FC.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18027D720(const WCHAR *a1, BOOL a2)
{
  HWND DlgItem; // rbx
  HWND v5; // rdi

  DlgItem = GetDlgItem(hDlg, 16401);
  v5 = GetDlgItem(hDlg, 16402);
  ShowWindow(DlgItem, a2 ? 5 : 0);
  EnableWindow(DlgItem, a2);
  ShowWindow(v5, !a2 ? 5 : 0);
  EnableWindow(v5, !a2);
  return SetDlgItemTextW(hDlg, 16403, a1);
}
