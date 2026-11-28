/*
 * XREFs of sub_1805353B0 @ 0x1805353B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180534E60 @ 0x180534E60 (sub_180534E60.c)
 */

__int64 __fastcall sub_1805353B0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x78uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[8] = 0LL;
    *v6 = off_1805ABC68;
    v6[1] = off_1805ABCF0;
    v6[2] = off_1805ABCC8;
    v6[3] = off_1805ABBF0;
    v6[4] = off_1805ABBD0;
    v6[5] = off_1805ABC40;
    v6[6] = off_1805ABC20;
    v6[7] = off_1805ABBB8;
    *((_DWORD *)v6 + 28) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AF910, a2, a3);
    sub_180534E60((__int64)v7);
  }
  return v5;
}
