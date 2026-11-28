/*
 * XREFs of sub_1803104FC @ 0x1803104FC
 * Callers:
 *     sub_1803199EC @ 0x1803199EC (sub_1803199EC.c)
 * Callees:
 *     sub_18030B374 @ 0x18030B374 (sub_18030B374.c)
 *     sub_180315498 @ 0x180315498 (sub_180315498.c)
 */

__int64 __fastcall sub_1803104FC(__int64 a1)
{
  *(_WORD *)(a1 + 160) = 0;
  sub_180315498();
  sub_18030B374(a1, *(double *)"", 0.1, 20, *(double *)"", 0.1, 20);
  return 0LL;
}
