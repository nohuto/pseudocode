/*
 * XREFs of sub_1800B2284 @ 0x1800B2284
 * Callers:
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 * Callees:
 *     sub_1800B22D8 @ 0x1800B22D8 (sub_1800B22D8.c)
 *     sub_180291A04 @ 0x180291A04 (sub_180291A04.c)
 */

__int64 __fastcall sub_1800B2284(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = -2147024809;
  if ( !a2 )
  {
    v6 = a1;
    v7 = 0LL;
    return (unsigned int)sub_1800B22D8(v7, v6, 0LL, a3);
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v6 = a1;
    v7 = 1LL;
    return (unsigned int)sub_1800B22D8(v7, v6, 0LL, a3);
  }
  v5 = v4 - 1;
  if ( !v5 )
    return (unsigned int)sub_180291A04(-2147483647LL, a1, a3, 2147942487LL);
  if ( v5 == 1 )
  {
    v6 = a1;
    v7 = 2LL;
    return (unsigned int)sub_1800B22D8(v7, v6, 0LL, a3);
  }
  return v3;
}
