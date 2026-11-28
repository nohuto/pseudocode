/*
 * XREFs of sub_18029CA74 @ 0x18029CA74
 * Callers:
 *     sub_18029C42C @ 0x18029C42C (sub_18029C42C.c)
 * Callees:
 *     sub_18029FEC0 @ 0x18029FEC0 (sub_18029FEC0.c)
 */

__int64 __fastcall sub_18029CA74(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18029FEC0(result);
  }
  return result;
}
