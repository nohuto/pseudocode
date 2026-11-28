/*
 * XREFs of sub_180120CD8 @ 0x180120CD8
 * Callers:
 *     sub_180110DB4 @ 0x180110DB4 (sub_180110DB4.c)
 *     sub_180121E48 @ 0x180121E48 (sub_180121E48.c)
 *     sub_1801236E0 @ 0x1801236E0 (sub_1801236E0.c)
 * Callees:
 *     sub_180121EC0 @ 0x180121EC0 (sub_180121EC0.c)
 */

__int64 __fastcall sub_180120CD8(__int64 a1, __int64 a2)
{
  sub_180121EC0((void *)(a2 + 16));
  return std::_Deallocate<16,0>(a2, 96LL);
}
