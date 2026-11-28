/*
 * XREFs of sub_1801E26E0 @ 0x1801E26E0
 * Callers:
 *     sub_180201700 @ 0x180201700 (sub_180201700.c)
 * Callees:
 *     sub_180070C70 @ 0x180070C70 (sub_180070C70.c)
 */

volatile signed __int32 *__fastcall sub_1801E26E0(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)sub_180070C70(result);
  return result;
}
