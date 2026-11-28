/*
 * XREFs of sub_18035C0AC @ 0x18035C0AC
 * Callers:
 *     sub_18035AFB0 @ 0x18035AFB0 (sub_18035AFB0.c)
 *     sub_18035B0D0 @ 0x18035B0D0 (sub_18035B0D0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_18035B800 @ 0x18035B800 (sub_18035B800.c)
 */

__int64 __fastcall sub_18035C0AC(__int64 a1, unsigned __int16 *a2, const IID *a3, void **a4)
{
  int v8; // edi
  __int64 *v9; // rax
  __int64 *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (__int64 *)sub_180040F50(0x28uLL);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 4) = 1;
    *v9 = (__int64)off_1805BDBF0;
    v9[1] = (__int64)off_1805BDBD0;
    v9[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = sub_1800A91C4(a2, v10 + 4);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_1805AD790, a3, a4);
    sub_18035B800((volatile signed __int32 *)v10);
  }
  return (unsigned int)v8;
}
