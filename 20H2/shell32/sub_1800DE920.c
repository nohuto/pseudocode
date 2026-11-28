/*
 * XREFs of sub_1800DE920 @ 0x1800DE920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180102010 @ 0x180102010 (sub_180102010.c)
 */

__int64 __fastcall sub_1800DE920(__int64 a1, __int64 a2, int a3, void **a4)
{
  _QWORD *v7; // rax
  void *v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  v7 = sub_180040F50(0x30uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 2) = 1;
    v7[3] = 0LL;
    *v7 = off_18058A400;
    v7[2] = off_18058A3D0;
    v7[4] = a1;
    *((_DWORD *)v7 + 11) = a3;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = QISearch(v8, &stru_18058A300, &stru_1805F2D80, a4);
    sub_180102010(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
