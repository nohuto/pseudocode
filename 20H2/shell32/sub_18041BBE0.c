/*
 * XREFs of sub_18041BBE0 @ 0x18041BBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 */

__int64 __fastcall sub_18041BBE0(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 result; // rax

  result = 1LL;
  if ( (a4 & 3) == 1 && (a3 & 0x66) != 0 )
    return sub_18041CFE4(a1 - 336);
  return result;
}
