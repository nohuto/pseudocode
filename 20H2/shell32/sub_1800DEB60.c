/*
 * XREFs of sub_1800DEB60 @ 0x1800DEB60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800DEC10 @ 0x1800DEC10 (sub_1800DEC10.c)
 *     sub_1800DEC44 @ 0x1800DEC44 (sub_1800DEC44.c)
 */

__int64 __fastcall sub_1800DEB60(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x68uLL);
  if ( v6 )
    v7 = (void *)sub_1800DEC44(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18058A450, a2, a3);
    sub_1800DEC10(v7);
  }
  return v5;
}
