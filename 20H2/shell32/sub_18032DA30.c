/*
 * XREFs of sub_18032DA30 @ 0x18032DA30
 * Callers:
 *     sub_18032DB50 @ 0x18032DB50 (sub_18032DB50.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18032DB10 @ 0x18032DB10 (sub_18032DB10.c)
 */

__int64 __fastcall sub_18032DA30(__int64 a1, const IID *a2, void **a3)
{
  _DWORD *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(0x10uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &off_1805BC418;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805AD8D0, a2, a3);
    sub_18032DB10(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
