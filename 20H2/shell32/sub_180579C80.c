/*
 * XREFs of sub_180579C80 @ 0x180579C80
 * Callers:
 *     sub_180579C6E @ 0x180579C6E (sub_180579C6E.c)
 * Callees:
 *     sub_180271650 @ 0x180271650 (sub_180271650.c)
 */

__int64 __fastcall sub_180579C80(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180271650(result);
  }
  return result;
}
