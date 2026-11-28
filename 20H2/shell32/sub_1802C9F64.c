/*
 * XREFs of sub_1802C9F64 @ 0x1802C9F64
 * Callers:
 *     sub_1802BDB90 @ 0x1802BDB90 (sub_1802BDB90.c)
 *     sub_1802C3A80 @ 0x1802C3A80 (sub_1802C3A80.c)
 *     sub_1802C3EA8 @ 0x1802C3EA8 (sub_1802C3EA8.c)
 * Callees:
 *     sub_1802BDE20 @ 0x1802BDE20 (sub_1802BDE20.c)
 */

BOOL __fastcall sub_1802C9F64(HWND hDlg, __int64 a2)
{
  HWND DlgItem; // rax
  int v5; // edx

  if ( (unsigned int)sub_1802BDE20() || !*(_QWORD *)(a2 + 32) )
  {
    DlgItem = GetDlgItem(hDlg, 13095);
    v5 = 0;
  }
  else
  {
    DlgItem = GetDlgItem(hDlg, 13095);
    v5 = 1;
  }
  return ShowWindow(DlgItem, v5);
}
