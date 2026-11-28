/*
 * XREFs of sub_1800C6A84 @ 0x1800C6A84
 * Callers:
 *     sub_18008059C @ 0x18008059C (sub_18008059C.c)
 *     sub_180229DB0 @ 0x180229DB0 (sub_180229DB0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_1800C6A84(__int64 a1, __int64 *a2)
{
  sub_18001D3AC(a2);
  return RoGetActivationFactory(a1, &unk_1805FC858, a2);
}
