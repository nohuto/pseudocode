/*
 * XREFs of sub_1803E2834 @ 0x1803E2834
 * Callers:
 *     sub_1803DF8D0 @ 0x1803DF8D0 (sub_1803DF8D0.c)
 *     sub_1803E4690 @ 0x1803E4690 (sub_1803E4690.c)
 * Callees:
 *     sub_1803E1B90 @ 0x1803E1B90 (sub_1803E1B90.c)
 */

_BOOL8 __fastcall sub_1803E2834(_DWORD *a1, int a2, int a3, int a4)
{
  _BOOL8 result; // rax

  result = sub_1803E1B90((__int64)(a1 + 70));
  a1[82] = 0;
  a1[83] = 0;
  a1[79] = a3;
  a1[81] = a4;
  a1[80] = a2;
  return result;
}
