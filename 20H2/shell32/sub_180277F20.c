/*
 * XREFs of sub_180277F20 @ 0x180277F20
 * Callers:
 *     sub_180277FC8 @ 0x180277FC8 (sub_180277FC8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180277F20(__int64 a1, HWND a2)
{
  HWND DlgItem; // rax
  HWND v4; // rax
  HWND v5; // rax
  HWND v6; // rax

  DlgItem = GetDlgItem(a2, 14178);
  ShowWindow(DlgItem, 0);
  v4 = GetDlgItem(a2, 650);
  ShowWindow(v4, 0);
  v5 = GetDlgItem(a2, 14182);
  ShowWindow(v5, 0);
  v6 = GetDlgItem(a2, 14179);
  return ShowWindow(v6, 0);
}
