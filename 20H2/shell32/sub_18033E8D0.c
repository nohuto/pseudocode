/*
 * XREFs of sub_18033E8D0 @ 0x18033E8D0
 * Callers:
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 * Callees:
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 *     sub_18033EF00 @ 0x18033EF00 (sub_18033EF00.c)
 *     sub_18033F0C4 @ 0x18033F0C4 (sub_18033F0C4.c)
 */

__int64 __fastcall sub_18033E8D0(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  result = sub_1800E5400(a1);
  if ( (int)result >= 0 )
  {
    result = 2147500037LL;
    if ( (a3 & 8) == 0 )
    {
      result = sub_18033EF00(a1, a2);
      if ( (int)result < 0 )
        return sub_18033F0C4(a1, a2);
    }
  }
  return result;
}
