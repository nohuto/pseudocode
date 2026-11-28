/*
 * XREFs of sub_1803313C0 @ 0x1803313C0
 * Callers:
 *     sub_18032EC80 @ 0x18032EC80 (sub_18032EC80.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1803313C0(__int64 a1, HMENU a2, UINT a3, int a4)
{
  return EnableMenuItem(a2, a3, a4 == 0 ? 3 : 0);
}
