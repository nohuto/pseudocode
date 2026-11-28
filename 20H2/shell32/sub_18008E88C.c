/*
 * XREFs of sub_18008E88C @ 0x18008E88C
 * Callers:
 *     sub_18008E810 @ 0x18008E810 (sub_18008E810.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18008ECE0 @ 0x18008ECE0 (sub_18008ECE0.c)
 *     sub_18008ED14 @ 0x18008ED14 (sub_18008ED14.c)
 */

__int64 __fastcall sub_18008E88C(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, void **ppv)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  HRESULT v10; // edi

  v8 = sub_180040F50(0x30uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[3] = 0LL;
    *v8 = off_1805913B0;
    v8[1] = off_180591370;
    *((_DWORD *)v8 + 4) = 1;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = sub_18008ED14(v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_180591330, &iid, ppv);
    sub_18008ECE0(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
