/*
 * XREFs of sub_18043D88C @ 0x18043D88C
 * Callers:
 *     sub_18038A998 @ 0x18038A998 (sub_18038A998.c)
 * Callees:
 *     sub_1800F97C4 @ 0x1800F97C4 (sub_1800F97C4.c)
 */

__int64 __fastcall sub_18043D88C(unsigned int **a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (int)sub_1800F97C4((__int64)a1, 0LL, 0LL, 0x60u) >= 0 && *a1 )
    return **a1;
  return v1;
}
