/*
 * XREFs of sub_180298848 @ 0x180298848
 * Callers:
 *     sub_18029A4E0 @ 0x18029A4E0 (sub_18029A4E0.c)
 * Callees:
 *     sub_18029A320 @ 0x18029A320 (sub_18029A320.c)
 */

__int64 __fastcall sub_180298848(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_18029A320(result);
  return result;
}
