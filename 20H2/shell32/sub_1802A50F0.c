/*
 * XREFs of sub_1802A50F0 @ 0x1802A50F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802A0080 @ 0x1802A0080 (sub_1802A0080.c)
 */

__int64 __fastcall sub_1802A50F0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)sub_180040F50(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &off_1805A7828;
    *((_DWORD *)v6 + 2) = 1;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_DWORD *)v6 + 12) = 1;
    *(IID *)(v6 + 24) = stru_180602260;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD1A0, a2, a3);
    sub_1802A0080(v7);
  }
  return v5;
}
