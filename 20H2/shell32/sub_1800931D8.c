/*
 * XREFs of sub_1800931D8 @ 0x1800931D8
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1804E2930 @ 0x1804E2930 (sub_1804E2930.c)
 *     sub_1804E3700 @ 0x1804E3700 (sub_1804E3700.c)
 * Callees:
 *     sub_180093208 @ 0x180093208 (sub_180093208.c)
 */

void __fastcall sub_1800931D8(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  sub_180093208(a1, a2);
  sub_18003FF74(a1, *(_BYTE *)(a1 + 60) == 0, 0);
}
