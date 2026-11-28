/*
 * XREFs of sub_180440DC0 @ 0x180440DC0
 * Callers:
 *     sub_180441A00 @ 0x180441A00 (sub_180441A00.c)
 *     sub_180444200 @ 0x180444200 (sub_180444200.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18044390C @ 0x18044390C (sub_18044390C.c)
 *     sub_180444B20 @ 0x180444B20 (sub_180444B20.c)
 */

__int64 __fastcall sub_180440DC0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        IID *riid,
        void **ppv)
{
  HRESULT v14; // edi
  _QWORD *v15; // rax
  void *v16; // rbx

  v14 = -2147024882;
  *ppv = 0LL;
  v15 = sub_1801119B0(0x80uLL);
  v16 = v15;
  if ( v15 )
  {
    *((_DWORD *)v15 + 6) = 1;
    *v15 = off_1805C7D40;
    v15[1] = off_1805C7D00;
    v15[2] = off_1805C7CD8;
    *((_DWORD *)v15 + 7) = a4;
    v15[4] = 0LL;
    *((_DWORD *)v15 + 10) = 0;
    *((_DWORD *)v15 + 24) = 0;
    *((_DWORD *)v15 + 25) = 0;
    *((_DWORD *)v15 + 26) = 0;
    *((_DWORD *)v15 + 27) = 0;
    *((_DWORD *)v15 + 11) = a5;
    *((_DWORD *)v15 + 12) = a5;
    *((_DWORD *)v15 + 13) = a6;
    *((_DWORD *)v15 + 14) = a8;
    v15[8] = a7;
    v15[14] = 0LL;
    v15[15] = 0LL;
  }
  else
  {
    v16 = 0LL;
  }
  if ( v16 )
  {
    v14 = sub_18044390C(v16, a1, a2, a3);
    if ( v14 >= 0 )
      v14 = QISearch(v16, &stru_1805AE950, riid, ppv);
    sub_180444B20(v16);
  }
  return (unsigned int)v14;
}
