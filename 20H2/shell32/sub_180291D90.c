/*
 * XREFs of sub_180291D90 @ 0x180291D90
 * Callers:
 *     sub_18028F790 @ 0x18028F790 (sub_18028F790.c)
 *     sub_180291AA4 @ 0x180291AA4 (sub_180291AA4.c)
 *     sub_180291C1C @ 0x180291C1C (sub_180291C1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180291D90(__int64 a1, __int64 a2, int a3, BYTE *a4)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a3 >= 0 )
  {
    if ( a3 <= 1 )
    {
      return 0LL;
    }
    else if ( a3 == 2 )
    {
      return sub_180291DD0(a2, a4);
    }
    else if ( a3 == 3 )
    {
      return sub_180291624(a2, a4);
    }
  }
  return result;
}
