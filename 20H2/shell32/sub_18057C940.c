/*
 * XREFs of sub_18057C940 @ 0x18057C940
 * Callers:
 *     sub_18013E0EF @ 0x18013E0EF (sub_18013E0EF.c)
 * Callees:
 *     sub_18050E48C @ 0x18050E48C (sub_18050E48C.c)
 */

void __fastcall sub_18057C940(int *a1)
{
  if ( *a1 >= 0 )
  {
    sub_18050E48C(&stru_1806D46E0);
    *a1 = -2147024875;
  }
}
