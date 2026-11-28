/*
 * XREFs of sub_180439764 @ 0x180439764
 * Callers:
 *     sub_180438C98 @ 0x180438C98 (sub_180438C98.c)
 * Callees:
 *     sub_180439070 @ 0x180439070 (sub_180439070.c)
 */

BOOL __fastcall sub_180439764(__int64 a1)
{
  HWND DlgItem; // rax
  HWND v3; // rax

  sub_180439070((_QWORD *)a1);
  DlgItem = GetDlgItem(*(HWND *)(a1 + 8), 1005);
  EnableWindow(DlgItem, 1);
  v3 = GetDlgItem(*(HWND *)(a1 + 8), 1002);
  return EnableWindow(v3, 1);
}
