/*
 * XREFs of sub_1C000A0A4 @ 0x1C000A0A4
 * Callers:
 *     sub_1C0004940 @ 0x1C0004940 (sub_1C0004940.c)
 *     sub_1C000EB84 @ 0x1C000EB84 (sub_1C000EB84.c)
 *     sub_1C0025DB0 @ 0x1C0025DB0 (sub_1C0025DB0.c)
 *     sub_1C0026050 @ 0x1C0026050 (sub_1C0026050.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C000A0A4(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  sub_1C000AB60(a1, a2, a4, a5);
  sub_1C000FAC0(a3, 255LL, a5);
  sub_1C000A2E0(a1, a3, a4, a5);
  sub_1C000AB60(a1, a3, a4, a5);
  return sub_1C000A2E0(a1, a2, a4, a5);
}
