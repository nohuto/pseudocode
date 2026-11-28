/*
 * XREFs of sub_180028E84 @ 0x180028E84
 * Callers:
 *     sub_1800281A0 @ 0x1800281A0 (sub_1800281A0.c)
 *     sub_18040A3A4 @ 0x18040A3A4 (sub_18040A3A4.c)
 *     sub_18040A450 @ 0x18040A450 (sub_18040A450.c)
 * Callees:
 *     sub_180027EC4 @ 0x180027EC4 (sub_180027EC4.c)
 */

__int64 __fastcall sub_180028E84(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = sub_180027EC4(a1, &v4);
  v2 = 0;
  if ( v1 >= 0 )
    return v4 != 0;
  return v2;
}
