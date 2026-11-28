/*
 * XREFs of sub_1802F3170 @ 0x1802F3170
 * Callers:
 *     sub_1802F2CA0 @ 0x1802F2CA0 (sub_1802F2CA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F3170(__int64 a1, unsigned int a2, _WORD *a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 < 2 )
  {
    *a3 = 11;
    result = 0LL;
    a3[4] = (a2 != 1) - 1;
  }
  return result;
}
