/*
 * XREFs of sub_180324330 @ 0x180324330
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180321BC0 @ 0x180321BC0 (sub_180321BC0.c)
 */

__int64 __fastcall sub_180324330(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x10uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = -1;
    *v6 = &off_1805BBB48;
    *((_DWORD *)v6 + 2) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD720, a2, a3);
    sub_180321BC0((volatile signed __int32 *)v7);
  }
  return v5;
}
