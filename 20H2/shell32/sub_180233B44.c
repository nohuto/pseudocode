/*
 * XREFs of sub_180233B44 @ 0x180233B44
 * Callers:
 *     sub_180235810 @ 0x180235810 (sub_180235810.c)
 *     sub_1804C3A8C @ 0x1804C3A8C (sub_1804C3A8C.c)
 *     sub_1804C75D8 @ 0x1804C75D8 (sub_1804C75D8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_180233B44(__int64 a1, __int64 *a2)
{
  sub_18001D3AC(a2);
  return RoGetActivationFactory(a1, &unk_180603DB8, a2);
}
