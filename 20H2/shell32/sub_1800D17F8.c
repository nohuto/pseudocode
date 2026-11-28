/*
 * XREFs of sub_1800D17F8 @ 0x1800D17F8
 * Callers:
 *     sub_1800D1568 @ 0x1800D1568 (sub_1800D1568.c)
 *     sub_18010E350 @ 0x18010E350 (sub_18010E350.c)
 * Callees:
 *     sub_180103DFC @ 0x180103DFC (sub_180103DFC.c)
 */

__int64 __fastcall sub_1800D17F8(__int64 a1)
{
  unsigned int *v1; // rax
  unsigned int i; // ebx

  v1 = *(unsigned int **)(a1 + 240);
  if ( v1 )
  {
    for ( i = *v1; (--i & 0x80000000) == 0; sub_180103DFC(a1, i) )
      ;
  }
  return 0LL;
}
