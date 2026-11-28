/*
 * XREFs of sub_180120CAC @ 0x180120CAC
 * Callers:
 *     sub_180110D5C @ 0x180110D5C (sub_180110D5C.c)
 *     sub_180121DF8 @ 0x180121DF8 (sub_180121DF8.c)
 *     sub_180123698 @ 0x180123698 (sub_180123698.c)
 * Callees:
 *     sub_180121E98 @ 0x180121E98 (sub_180121E98.c)
 */

__int64 __fastcall sub_180120CAC(__int64 a1, __int64 a2)
{
  sub_180121E98((void *)(a2 + 16));
  return std::_Deallocate<16,0>(a2, 88LL);
}
