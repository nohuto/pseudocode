/*
 * XREFs of sub_1800DE7C8 @ 0x1800DE7C8
 * Callers:
 *     sub_1800DE550 @ 0x1800DE550 (sub_1800DE550.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800DEE00 @ 0x1800DEE00 (sub_1800DEE00.c)
 *     sub_1800DEEE0 @ 0x1800DEEE0 (sub_1800DEEE0.c)
 *     sub_1800DF358 @ 0x1800DF358 (sub_1800DF358.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800DE7C8(unsigned int a1, __int64 a2, __int64 a3, void **a4)
{
  HRESULT v7; // edi
  LPVOID v8; // rax
  void *v9; // rbx

  v7 = -2147024882;
  *a4 = 0LL;
  v8 = sub_180040F50(0xB0uLL);
  if ( v8 )
    v9 = (void *)sub_1800DEEE0(v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = sub_1800DF358(v9);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_18058A288, &stru_1805F2D80, a4);
    sub_1800DEE00(v9);
  }
  return (unsigned int)v7;
}
