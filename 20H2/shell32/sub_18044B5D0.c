/*
 * XREFs of sub_18044B5D0 @ 0x18044B5D0
 * Callers:
 *     sub_180440C10 @ 0x180440C10 (sub_180440C10.c)
 *     sub_180440D60 @ 0x180440D60 (sub_180440D60.c)
 * Callees:
 *     sub_180109878 @ 0x180109878 (sub_180109878.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180444C50 @ 0x180444C50 (sub_180444C50.c)
 */

__int64 __fastcall sub_18044B5D0(HANDLE hSourceHandle, int a2, const IID *a3, void **a4)
{
  char *v8; // rax
  HANDLE *v9; // rbx
  HRESULT v10; // edi

  v8 = (char *)sub_1801119B0(0x40uLL);
  v9 = (HANDLE *)v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = off_1805C7BF0;
    *((_QWORD *)v8 + 2) = 0LL;
    *(_OWORD *)(v8 + 24) = 0LL;
    *(_OWORD *)(v8 + 40) = 0LL;
    *((_DWORD *)v8 + 14) = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = sub_180109878(hSourceHandle, v9 + 2);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_180598E70, a3, a4);
    sub_180444C50((__int64)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
