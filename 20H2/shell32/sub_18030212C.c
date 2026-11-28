/*
 * XREFs of sub_18030212C @ 0x18030212C
 * Callers:
 *     sub_180301766 @ 0x180301766 (sub_180301766.c)
 * Callees:
 *     sub_18050E48C @ 0x18050E48C (sub_18050E48C.c)
 */

__int64 __fastcall sub_18030212C(int *a1)
{
  __int64 result; // rax

  if ( *a1 >= 0 )
  {
    result = sub_18050E48C(&stru_1806D43C0);
    *a1 = -2147024875;
  }
  return result;
}
