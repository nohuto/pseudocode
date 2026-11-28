/*
 * XREFs of sub_180369FB4 @ 0x180369FB4
 * Callers:
 *     sub_180367C20 @ 0x180367C20 (sub_180367C20.c)
 *     sub_180368054 @ 0x180368054 (sub_180368054.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_180369FB4(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == 427229478 && *a1 >= (unsigned __int64)a1[5] + 18 )
    return a1;
  else
    return 0LL;
}
