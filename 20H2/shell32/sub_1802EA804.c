/*
 * XREFs of sub_1802EA804 @ 0x1802EA804
 * Callers:
 *     sub_1802EA8E8 @ 0x1802EA8E8 (sub_1802EA8E8.c)
 *     sub_180409468 @ 0x180409468 (sub_180409468.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802EBBCC @ 0x1802EBBCC (sub_1802EBBCC.c)
 *     sub_1802EBEC0 @ 0x1802EBEC0 (sub_1802EBEC0.c)
 */

__int64 __fastcall sub_1802EA804(int a1, __int64 a2, __int64 a3, int a4, int a5, int a6, void **ppv)
{
  _QWORD *v9; // rax
  int v10; // r8d
  int v11; // r9d
  void *v12; // rbx
  HRESULT v13; // edi

  *ppv = 0LL;
  v9 = sub_180040F50(0x70uLL);
  v12 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 2) = 1;
    *v9 = &off_1805B7EA8;
    *((_DWORD *)v9 + 8) = 7;
    v9[9] = 0LL;
    v9[10] = 0LL;
    v9[2] = 0LL;
    v9[8] = 0LL;
    *((_DWORD *)v9 + 10) = 7;
    *((_DWORD *)v9 + 11) = 9;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = sub_1802EBBCC((_DWORD)v12, a1, v10, v11, a4, a5);
    if ( v13 >= 0 )
      v13 = QISearch(v12, &stru_1805AD330, &stru_18060E6D0, ppv);
    sub_1802EBEC0(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
