/*
 * XREFs of sub_1800B85D4 @ 0x1800B85D4
 * Callers:
 *     sub_180014B70 @ 0x180014B70 (sub_180014B70.c)
 *     sub_180017AF8 @ 0x180017AF8 (sub_180017AF8.c)
 *     sub_1800B8560 @ 0x1800B8560 (sub_1800B8560.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 */

_BOOL8 __fastcall sub_1800B85D4(__int64 a1, __int64 a2, char *a3)
{
  return (int)sub_180056860(a3, 260LL, (const char *)L"%s\\%s", a1, a2) >= 0;
}
