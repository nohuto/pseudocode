/*
 * XREFs of sub_1800C70E8 @ 0x1800C70E8
 * Callers:
 *     sub_180069CA4 @ 0x180069CA4 (sub_180069CA4.c)
 *     sub_180092DE0 @ 0x180092DE0 (sub_180092DE0.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 */

__int64 __fastcall sub_1800C70E8(__int64 *a1, int a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ecx

  v3 = sub_18009ED20(*a1, a2, a3);
  v4 = -2147024882;
  if ( v3 != -1 )
    return 0;
  return v4;
}
