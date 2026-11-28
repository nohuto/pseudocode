/*
 * XREFs of sub_18020499C @ 0x18020499C
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x180207EB0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180204EC8 @ 0x180204EC8 (sub_180204EC8.c)
 *     sub_180205D80 @ 0x180205D80 (sub_180205D80.c)
 */

__int64 __fastcall sub_18020499C(int a1, int a2, void **a3)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  HRESULT v8; // edi

  *a3 = 0LL;
  v6 = sub_180040F50(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *v6 = &off_1805A6BF8;
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 3) = a1;
    *((_DWORD *)v6 + 4) = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_180204EC8(v7);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &stru_1805AC540, &stru_18060E358, a3);
    sub_180205D80(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
