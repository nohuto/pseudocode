/*
 * XREFs of sub_180448998 @ 0x180448998
 * Callers:
 *     sub_180446B14 @ 0x180446B14 (sub_180446B14.c)
 * Callees:
 *     sub_180109878 @ 0x180109878 (sub_180109878.c)
 *     sub_180446834 @ 0x180446834 (sub_180446834.c)
 */

__int64 __fastcall sub_180448998(__int64 a1, void *a2, void *a3)
{
  __int64 result; // rax

  result = sub_180109878(a2, (LPHANDLE)(a1 + 104));
  if ( (int)result >= 0 )
  {
    result = sub_180109878(a3, (LPHANDLE)(a1 + 112));
    if ( (int)result >= 0 )
      return sub_180446834(a1, a2);
  }
  return result;
}
