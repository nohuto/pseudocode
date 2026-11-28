/*
 * XREFs of sub_1804020BC @ 0x1804020BC
 * Callers:
 *     sub_180400710 @ 0x180400710 (sub_180400710.c)
 *     sub_180400850 @ 0x180400850 (sub_180400850.c)
 * Callees:
 *     sub_1802F3ECC @ 0x1802F3ECC (sub_1802F3ECC.c)
 *     sub_1804021C8 @ 0x1804021C8 (sub_1804021C8.c)
 */

__int64 __fastcall sub_1804020BC(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  v4 = sub_1804021C8(a1, sub_1803FFB60);
  sub_1802F3ECC(a1, v4, a2);
  return a1;
}
