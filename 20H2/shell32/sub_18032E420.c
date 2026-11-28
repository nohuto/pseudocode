/*
 * XREFs of sub_18032E420 @ 0x18032E420
 * Callers:
 *     sub_180332B5C @ 0x180332B5C (sub_180332B5C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18032E718 @ 0x18032E718 (sub_18032E718.c)
 *     sub_1803304C0 @ 0x1803304C0 (sub_1803304C0.c)
 */

__int64 __fastcall sub_18032E420(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  HRESULT v7; // edi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx

  v7 = -2147024882;
  v8 = sub_180040F50(0x58uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[7] = 0LL;
    v8[8] = 0LL;
    v8[9] = 0LL;
    *v8 = off_1805BCA68;
    v8[1] = off_1805BCB28;
    *((_DWORD *)v8 + 4) = 1;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v9[10] = a1;
    v7 = sub_18032E718(v9 + 3, a2);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_1805AD9A0, &stru_18060DBD0, a4);
    sub_1803304C0(v9);
  }
  return (unsigned int)v7;
}
