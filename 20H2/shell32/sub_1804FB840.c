/*
 * XREFs of sub_1804FB840 @ 0x1804FB840
 * Callers:
 *     sub_1804F9A74 @ 0x1804F9A74 (sub_1804F9A74.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804FB840(__int64 a1, BOOL a2)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(*(HWND *)(a1 + 424), 34659);
  return EnableWindow(DlgItem, a2);
}
