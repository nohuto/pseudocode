/*
 * XREFs of sub_18035FE24 @ 0x18035FE24
 * Callers:
 *     sub_180364D48 @ 0x180364D48 (sub_180364D48.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18035F544 @ 0x18035F544 (sub_18035F544.c)
 *     sub_180362950 @ 0x180362950 (sub_180362950.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18035FE24(__int64 a1, __int64 a2, __int64 a3, const IID *a4, void **ppv)
{
  unsigned int v9; // edi
  LPVOID v10; // rax
  void *v11; // rbx

  v9 = -2147024882;
  v10 = sub_180040F50(0x38uLL);
  if ( v10 )
    v11 = (void *)sub_18035F544((__int64)v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = QISearch(v11, &stru_1805ADE50, a4, ppv);
    sub_180362950(v11);
  }
  return v9;
}
