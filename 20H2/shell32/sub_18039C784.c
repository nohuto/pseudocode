/*
 * XREFs of sub_18039C784 @ 0x18039C784
 * Callers:
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 *     sub_18039C958 @ 0x18039C958 (sub_18039C958.c)
 *     sub_180497678 @ 0x180497678 (sub_180497678.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 */

__int64 __fastcall sub_18039C784(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_180045DDC(result);
  return result;
}
