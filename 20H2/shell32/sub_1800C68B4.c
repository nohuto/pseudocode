/*
 * XREFs of sub_1800C68B4 @ 0x1800C68B4
 * Callers:
 *     sub_1800121CC @ 0x1800121CC (sub_1800121CC.c)
 *     sub_180028FEC @ 0x180028FEC (sub_180028FEC.c)
 *     sub_18006AAE4 @ 0x18006AAE4 (sub_18006AAE4.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 */

int __fastcall sub_1800C68B4(__int64 a1, int *a2)
{
  int result; // eax

  result = sub_18006D4E0(a1, a2, 0LL);
  if ( a2 )
  {
    result = *a2;
    if ( *a2 > 256 )
      result = 256;
    *a2 = result;
  }
  return result;
}
