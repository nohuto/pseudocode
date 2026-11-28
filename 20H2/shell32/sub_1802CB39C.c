/*
 * XREFs of sub_1802CB39C @ 0x1802CB39C
 * Callers:
 *     sub_180023700 @ 0x180023700 (sub_180023700.c)
 * Callees:
 *     sub_180023370 @ 0x180023370 (sub_180023370.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_1802CB39C(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  _DWORD *v5; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = sub_180040F50(0x10uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &off_1805B7B10;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v4 = QISearch(v5, &stru_1805AD2B0, riid, ppv);
    sub_180023370(v5);
  }
  return v4;
}
