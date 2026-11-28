/*
 * XREFs of sub_1802B4C14 @ 0x1802B4C14
 * Callers:
 *     sub_1802B4AC8 @ 0x1802B4AC8 (sub_1802B4AC8.c)
 * Callees:
 *     sub_1802B1D34 @ 0x1802B1D34 (sub_1802B1D34.c)
 */

BOOL __fastcall sub_1802B4C14(__int64 a1)
{
  BOOL v2; // esi
  HWND DlgItem; // rax
  HWND v4; // rax

  v2 = sub_1802B1D34(*(__int64 **)(a1 + 112));
  DlgItem = GetDlgItem(*(HWND *)(a1 + 128), 14428);
  ShowWindow(DlgItem, v2 ? 5 : 0);
  v4 = GetDlgItem(*(HWND *)(a1 + 128), 14428);
  return EnableWindow(v4, v2);
}
