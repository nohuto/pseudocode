/*
 * XREFs of sub_18033A560 @ 0x18033A560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1803381D0 @ 0x1803381D0 (sub_1803381D0.c)
 */

__int64 __fastcall sub_18033A560(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = off_1805BCEE8;
    v6[2] = off_1805BCF18;
    *((_DWORD *)v6 + 6) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ADA10, a2, a3);
    sub_1803381D0((__int64)v7);
  }
  return v5;
}
