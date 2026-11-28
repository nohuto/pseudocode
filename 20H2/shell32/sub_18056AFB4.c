/*
 * XREFs of sub_18056AFB4 @ 0x18056AFB4
 * Callers:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     sub_1804DC910 @ 0x1804DC910 (sub_1804DC910.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056AFB4(int *a1, unsigned int a2)
{
  int v2; // r8d
  int v3; // eax
  unsigned int v4; // edx

  v2 = 10000;
  if ( a2 >= 0x2710 )
  {
    v2 = a2;
    if ( a2 > 0x7FFFFFFF )
      v2 = 0x7FFFFFFF;
  }
  v3 = a1[6];
  v4 = 1;
  if ( v2 != *a1 || (v3 & 1) == 0 )
  {
    a1[7] |= 1u;
    v4 = 0;
    *a1 = v2;
  }
  a1[6] = v3 | 1;
  return v4;
}
