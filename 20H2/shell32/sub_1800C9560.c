/*
 * XREFs of sub_1800C9560 @ 0x1800C9560
 * Callers:
 *     sub_1800C91C8 @ 0x1800C91C8 (sub_1800C91C8.c)
 *     sub_180237A50 @ 0x180237A50 (sub_180237A50.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_1800C9560(__int64 a1, __int64 *a2)
{
  sub_18001D3AC(a2);
  return RoGetActivationFactory(a1, &unk_1805FCD78, a2);
}
