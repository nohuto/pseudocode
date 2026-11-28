/*
 * XREFs of sub_180306DD0 @ 0x180306DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 */

ULONG __fastcall sub_180306DD0(__int64 a1, int a2)
{
  ULONG result; // eax

  if ( (qword_1806DA480 & 1) != 0 )
    return sub_180110894(a1, &stru_180620E30, *(unsigned int *)(a1 + 524), a2);
  return result;
}
