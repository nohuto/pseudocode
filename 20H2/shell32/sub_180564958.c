/*
 * XREFs of sub_180564958 @ 0x180564958
 * Callers:
 *     sub_1800C5FA0 @ 0x1800C5FA0 (sub_1800C5FA0.c)
 * Callees:
 *     sub_180564A04 @ 0x180564A04 (sub_180564A04.c)
 *     sub_180564C00 @ 0x180564C00 (sub_180564C00.c)
 */

__int64 __fastcall sub_180564958(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
  {
    result = sub_180564C00(a1, a2);
  }
  else
  {
    if ( !a3 && !a4 && !a5 )
      return result;
    result = sub_180564A04();
  }
  if ( (int)result >= 0 && (a3 || a4 || a5) )
  {
    result = sub_180564C00(a1, a3);
    if ( (int)result >= 0 && (a4 || a5) )
    {
      result = sub_180564C00(a1, a4);
      if ( (int)result >= 0 )
      {
        if ( a5 )
          return sub_180564C00(a1, a5);
      }
    }
  }
  return result;
}
