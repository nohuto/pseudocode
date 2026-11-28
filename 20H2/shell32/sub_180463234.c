/*
 * XREFs of sub_180463234 @ 0x180463234
 * Callers:
 *     sub_180466610 @ 0x180466610 (sub_180466610.c)
 * Callees:
 *     sub_1800A7110 @ 0x1800A7110 (sub_1800A7110.c)
 *     sub_1804632C0 @ 0x1804632C0 (sub_1804632C0.c)
 */

__int64 __fastcall sub_180463234(__int64 a1, __int64 a2)
{
  int v3; // ebx
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // rcx
  LPVOID *v7; // rsi

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 > 1 )
  {
    v6 = v4 >> 1;
    v7 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( is_mul_ok(v6, 8uLL) )
    {
      v3 = sub_1800A7110(v6, (v6 * (unsigned __int128)8u) >> 64, 0LL, 8 * v6, (_QWORD *)(a1 + 16));
      if ( v3 >= 0 )
      {
        sub_1804632C0(a1, a2, 0LL, *(_QWORD *)(a1 + 8));
        CoTaskMemFree(*v7);
        *v7 = 0LL;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v3;
}
