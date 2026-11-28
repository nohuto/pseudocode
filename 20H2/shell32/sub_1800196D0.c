/*
 * XREFs of sub_1800196D0 @ 0x1800196D0
 * Callers:
 *     sub_180019614 @ 0x180019614 (sub_180019614.c)
 *     sub_180304C34 @ 0x180304C34 (sub_180304C34.c)
 *     sub_18030F844 @ 0x18030F844 (sub_18030F844.c)
 * Callees:
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 *     sub_18006DDDC @ 0x18006DDDC (sub_18006DDDC.c)
 */

double __fastcall sub_1800196D0(__int64 a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+40h] [rbp+18h] BYREF
  char v4; // [rsp+48h] [rbp+20h] BYREF

  sub_18006DD20(a1, &v2, &v3);
  sub_18006DDDC(&v3, &v4);
  return (double)v2 / (double)v3;
}
