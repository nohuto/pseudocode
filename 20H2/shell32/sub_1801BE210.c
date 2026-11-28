/*
 * XREFs of sub_1801BE210 @ 0x1801BE210
 * Callers:
 *     sub_1801C2500 @ 0x1801C2500 (sub_1801C2500.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1801BFB40 @ 0x1801BFB40 (sub_1801BFB40.c)
 */

__int64 __fastcall sub_1801BE210(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v8; // esi
  char *v9; // rax
  _QWORD *v10; // rdi
  int v11; // eax

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (char *)sub_180040F50(0x30uLL);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 2) = 1;
    *(_QWORD *)v9 = &off_1805B1928;
    *(_OWORD *)(v9 + 12) = *(_OWORD *)a1;
    v11 = *(_DWORD *)(a1 + 16);
    v10[5] = 0LL;
    *((_DWORD *)v10 + 7) = v11;
    v10[4] = a2;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = QISearch(v10, &stru_1805AC3B0, a3, a4);
    sub_1801BFB40(v10);
  }
  return v8;
}
