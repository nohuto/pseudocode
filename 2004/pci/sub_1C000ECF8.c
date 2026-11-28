/*
 * XREFs of sub_1C000ECF8 @ 0x1C000ECF8
 * Callers:
 *     sub_1C0042C40 @ 0x1C0042C40 (sub_1C0042C40.c)
 * Callees:
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 */

char __fastcall sub_1C000ECF8(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 v4; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  sub_1C00078A0(a1, a2, a3, &v4, 0xEu, 1);
  return v4 >> 7;
}
