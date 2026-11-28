/*
 * XREFs of sub_18038861C @ 0x18038861C
 * Callers:
 *     sub_180388890 @ 0x180388890 (sub_180388890.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18010BBD0 @ 0x18010BBD0 (sub_18010BBD0.c)
 *     sub_180389298 @ 0x180389298 (sub_180389298.c)
 */

__int64 __fastcall sub_18038861C(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, void **ppv)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  HRESULT v10; // edi

  *ppv = 0LL;
  v8 = sub_180040F50(0x58uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    *((_DWORD *)v8 + 12) = 0;
    v8[7] = 0LL;
    v8[8] = 0LL;
    *((_DWORD *)v8 + 6) = 1;
    *v8 = off_1805BE950;
    v8[2] = off_1805BE918;
    *((_BYTE *)v8 + 72) = 0;
    v8[10] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = sub_180389298(v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_1805A6510, &stru_1805F2D80, ppv);
    sub_18010BBD0((volatile signed __int32 *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
