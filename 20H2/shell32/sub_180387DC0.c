/*
 * XREFs of sub_180387DC0 @ 0x180387DC0
 * Callers:
 *     sub_180387F90 @ 0x180387F90 (sub_180387F90.c)
 *     sub_180413A58 @ 0x180413A58 (sub_180413A58.c)
 * Callees:
 *     sub_1800F45CC @ 0x1800F45CC (sub_1800F45CC.c)
 */

volatile signed __int32 *__fastcall sub_180387DC0(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)sub_1800F45CC(result);
  return result;
}
