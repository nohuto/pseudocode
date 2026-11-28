/*
 * XREFs of sub_18048C240 @ 0x18048C240
 * Callers:
 *     sub_18048BD4C @ 0x18048BD4C (sub_18048BD4C.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180487B70 @ 0x180487B70 (sub_180487B70.c)
 *     sub_18048B050 @ 0x18048B050 (sub_18048B050.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18048C240(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void **ppv)
{
  unsigned int v8; // edi
  LPVOID v9; // rax
  void *v10; // rbx

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = sub_1801119B0(0x28uLL);
  if ( v9 )
    v10 = (void *)sub_180487B70((__int64)v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = QISearch(v10, &stru_1805AC4C0, &stru_1805F2D80, ppv);
    sub_18048B050((__int64)v10);
  }
  return v8;
}
