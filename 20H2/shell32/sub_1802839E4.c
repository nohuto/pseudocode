/*
 * XREFs of sub_1802839E4 @ 0x1802839E4
 * Callers:
 *     sub_180063380 @ 0x180063380 (sub_180063380.c)
 *     sub_180121FA4 @ 0x180121FA4 (sub_180121FA4.c)
 *     sub_18047EBDC @ 0x18047EBDC (sub_18047EBDC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_1802839E4(__int64 a1, __int64 *a2)
{
  sub_18001D3AC(a2);
  return RoGetActivationFactory(a1, &unk_180605150, a2);
}
