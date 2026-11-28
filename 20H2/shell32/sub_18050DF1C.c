/*
 * XREFs of sub_18050DF1C @ 0x18050DF1C
 * Callers:
 *     sub_18050DDD4 @ 0x18050DDD4 (sub_18050DDD4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050DF1C(signed int a1, __int64 a2, signed int a3, int a4, __int64 a5, int a6)
{
  if ( a1 <= a3 )
    a1 = a3;
  if ( a1 >= a3 )
  {
    a3 = a1;
    if ( a1 + a6 > a4 )
      return (unsigned int)(a4 - a6);
  }
  return (unsigned int)a3;
}
