/*
 * XREFs of sub_180386CA0 @ 0x180386CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180376CA0 @ 0x180376CA0 (sub_180376CA0.c)
 */

__int64 __fastcall sub_180386CA0(__int64 a1, const IID *a2, void **a3)
{
  _DWORD *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  int v8; // r9d
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v5 = sub_1801119B0(0x10uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &off_1805BE8B8;
    v6 = QISearch(v5, &stru_1805ADF30, a2, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = v6;
    v9 = 3781;
  }
  else
  {
    v7 = -2147024882;
    v5 = 0LL;
    v8 = -2147024882;
    v9 = 3780;
  }
  sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\mulprsht.cpp", v8);
LABEL_7:
  if ( v5 )
    sub_180376CA0(v5);
  return v7;
}
