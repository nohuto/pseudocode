/*
 * XREFs of sub_180387D9C @ 0x180387D9C
 * Callers:
 *     sub_180387F90 @ 0x180387F90 (sub_180387F90.c)
 *     sub_180413A58 @ 0x180413A58 (sub_180413A58.c)
 * Callees:
 *     sub_1800F4550 @ 0x1800F4550 (sub_1800F4550.c)
 */

__int64 __fastcall sub_180387D9C(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1800F4550(result);
  return result;
}
