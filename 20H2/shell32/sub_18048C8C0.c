/*
 * XREFs of sub_18048C8C0 @ 0x18048C8C0
 * Callers:
 *     sub_18048E27C @ 0x18048E27C (sub_18048E27C.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_18048C8C0(HWND a1)
{
  SetFocus(a1);
  return SendMessageW(a1, 0xB1u, 0LL, -1LL);
}
