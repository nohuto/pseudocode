/*
 * XREFs of sub_180454344 @ 0x180454344
 * Callers:
 *     sub_180453B38 @ 0x180453B38 (sub_180453B38.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180454344(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a2 )
  {
    if ( !a3 || !a4 || !a5 )
      return result;
    return 0LL;
  }
  if ( !a3 && !a4 && !a5 )
    return 0LL;
  return result;
}
