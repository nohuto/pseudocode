/*
 * XREFs of sub_180233ABC @ 0x180233ABC
 * Callers:
 *     sub_180235810 @ 0x180235810 (sub_180235810.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_180233ABC(__int64 a1, __int64 *a2)
{
  sub_18001D3AC(a2);
  return RoGetActivationFactory(a1, &unk_180603F60, a2);
}
