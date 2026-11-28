/*
 * XREFs of sub_1802192B0 @ 0x1802192B0
 * Callers:
 *     sub_18047F380 @ 0x18047F380 (sub_18047F380.c)
 *     sub_18047F588 @ 0x18047F588 (sub_18047F588.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802192B0(HWND a1, BOOL a2)
{
  ShowWindow(a1, a2 ? 5 : 0);
  return EnableWindow(a1, a2);
}
