/*
 * XREFs of sub_1803B2380 @ 0x1803B2380
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1803B1E88 @ 0x1803B1E88 (sub_1803B1E88.c)
 *     sub_1803B3020 @ 0x1803B3020 (sub_1803B3020.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B2380(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  LPVOID v6; // rax
  void *v7; // rbx
  unsigned int v8; // edi

  *a4 = 0LL;
  v6 = sub_180040F50(0x40uLL);
  if ( v6 )
    v7 = (void *)sub_1803B1E88((__int64)v6, a1 - 40);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = QISearch(v7, &stru_1805AD3D0, &stru_1805F2D80, a4);
    sub_1803B3020(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
