/*
 * XREFs of sub_1804AC2CC @ 0x1804AC2CC
 * Callers:
 *     sub_1804AA870 @ 0x1804AA870 (sub_1804AA870.c)
 *     sub_1804AA978 @ 0x1804AA978 (sub_1804AA978.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_1804AC2CC(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == 428278548 && *a1 >= (unsigned __int64)a1[5] + 18 )
    return a1;
  else
    return 0LL;
}
