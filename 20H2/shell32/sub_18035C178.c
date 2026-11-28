/*
 * XREFs of sub_18035C178 @ 0x18035C178
 * Callers:
 *     sub_18035A9A0 @ 0x18035A9A0 (sub_18035A9A0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18035B3BC @ 0x18035B3BC (sub_18035B3BC.c)
 *     sub_18035B830 @ 0x18035B830 (sub_18035B830.c)
 */

__int64 __fastcall sub_18035C178(__int64 a1, __int64 a2, unsigned __int16 *a3, const IID *a4, void **ppv)
{
  __int64 *v9; // rax
  __int64 *v10; // rbx
  int v11; // edi

  *ppv = 0LL;
  v9 = (__int64 *)sub_180040F50(0x28uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[2] = 0LL;
    v9[4] = 0LL;
    *v9 = (__int64)&off_1805BDFD8;
    *((_DWORD *)v9 + 2) = 1;
    v9[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = sub_18035B3BC(v10, a2, a3);
    if ( v11 >= 0 )
      v11 = QISearch(v10, &stru_1805ADD90, a4, ppv);
    sub_18035B830((volatile signed __int32 *)v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
