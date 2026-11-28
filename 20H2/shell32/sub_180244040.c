/*
 * XREFs of sub_180244040 @ 0x180244040
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180242420 @ 0x180242420 (sub_180242420.c)
 */

__int64 __fastcall sub_180244040(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *v6 = off_1805A6EB8;
    v6[1] = off_1805A6E98;
    *((_DWORD *)v6 + 4) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AC990, a2, a3);
    sub_180242420(v7);
  }
  return v5;
}
