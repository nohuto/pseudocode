/*
 * XREFs of sub_18047C4CC @ 0x18047C4CC
 * Callers:
 *     sub_180331594 @ 0x180331594 (sub_180331594.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18047CAA0 @ 0x18047CAA0 (sub_18047CAA0.c)
 *     sub_18047CF40 @ 0x18047CF40 (sub_18047CF40.c)
 */

__int64 __fastcall sub_18047C4CC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void **ppv)
{
  HRESULT v8; // edi
  _QWORD *v9; // rax
  void *v10; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = sub_180040F50(0xE0uLL);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 4) = 1;
    *v9 = off_1805CACB0;
    v9[1] = off_1805CAC20;
    v9[11] = off_1805AB370;
    v9[15] = off_1805AB370;
    v9[19] = 0LL;
    v9[22] = 0LL;
    v9[23] = 0LL;
    v9[25] = 0LL;
    v9[6] = 0LL;
    v9[8] = 0LL;
    v9[10] = 0LL;
    dword_1806D7428 += 4;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = sub_18047CAA0(v10, a1, a2, a3);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_1805AEC00, &stru_18060F620, ppv);
    sub_18047CF40(v10);
  }
  return (unsigned int)v8;
}
