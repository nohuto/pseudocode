/*
 * XREFs of sub_18029CA98 @ 0x18029CA98
 * Callers:
 *     sub_18029C336 @ 0x18029C336 (sub_18029C336.c)
 * Callees:
 *     sub_18029FF50 @ 0x18029FF50 (sub_18029FF50.c)
 */

__int64 __fastcall sub_18029CA98(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18029FF50(result);
  }
  return result;
}
