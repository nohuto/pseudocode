/*
 * XREFs of sub_18028780C @ 0x18028780C
 * Callers:
 *     sub_1802885F8 @ 0x1802885F8 (sub_1802885F8.c)
 *     sub_180288DC0 @ 0x180288DC0 (sub_180288DC0.c)
 *     sub_18028955C @ 0x18028955C (sub_18028955C.c)
 *     sub_1802898C4 @ 0x1802898C4 (sub_1802898C4.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18028780C(HWND a1, __int64 a2)
{
  BOOL v2; // ebx
  HWND DlgItem; // rax

  v2 = a2 != 0;
  DlgItem = GetDlgItem(a1, 1);
  return EnableWindow(DlgItem, v2);
}
