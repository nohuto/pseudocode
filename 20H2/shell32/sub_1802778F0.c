/*
 * XREFs of sub_1802778F0 @ 0x1802778F0
 * Callers:
 *     sub_1802774CC @ 0x1802774CC (sub_1802774CC.c)
 *     sub_180277CF8 @ 0x180277CF8 (sub_180277CF8.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1802778F0(__int64 a1, HWND a2)
{
  HWND Parent; // rax

  Parent = GetParent(a2);
  return SendMessageW(Parent, 0x468u, (WPARAM)a2, 0LL);
}
