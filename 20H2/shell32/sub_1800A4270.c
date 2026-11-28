/*
 * XREFs of sub_1800A4270 @ 0x1800A4270
 * Callers:
 *     sub_180089184 @ 0x180089184 (sub_180089184.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A4340 @ 0x1800A4340 (sub_1800A4340.c)
 *     sub_1800A436C @ 0x1800A436C (sub_1800A436C.c)
 *     sub_1800A468C @ 0x1800A468C (sub_1800A468C.c)
 */

__int64 __fastcall sub_1800A4270(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  HRESULT v7; // edi
  LPVOID v8; // rax
  void *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024809;
  v8 = sub_180040F50(0x458uLL);
  if ( v8 )
    v9 = (void *)sub_1800A468C(v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = sub_1800A436C(v9, a1, a2);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_180599680, &stru_1805FAC60, a4);
    sub_1800A4340(v9);
  }
  return (unsigned int)v7;
}
