/*
 * XREFs of sub_1803D8F80 @ 0x1803D8F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1803D8F40 @ 0x1803D8F40 (sub_1803D8F40.c)
 */

__int64 __fastcall sub_1803D8F80(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x10uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805C1E98;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805AE5E0, a2, a3);
    sub_1803D8F40(v6);
  }
  return v5;
}
