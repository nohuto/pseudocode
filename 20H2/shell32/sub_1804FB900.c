/*
 * XREFs of sub_1804FB900 @ 0x1804FB900
 * Callers:
 *     sub_1804F9A74 @ 0x1804F9A74 (sub_1804F9A74.c)
 *     sub_1804FA370 @ 0x1804FA370 (sub_1804FA370.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804FB900(__int64 a1, BOOL a2)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(*(HWND *)(a1 + 424), 34660);
  return EnableWindow(DlgItem, a2);
}
