/*
 * XREFs of sub_1801078F0 @ 0x1801078F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1801079C0 @ 0x1801079C0 (sub_1801079C0.c)
 */

__int64 __fastcall sub_1801078F0(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x30uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0LL;
    v5[5] = 0LL;
    *v5 = off_1805A5080;
    v5[1] = off_1805A5050;
    v5[3] = off_1805A5030;
    *((_DWORD *)v5 + 8) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805A4FF0, a2, a3);
    sub_1801079C0(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
