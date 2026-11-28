/*
 * XREFs of sub_180298AF4 @ 0x180298AF4
 * Callers:
 *     sub_1800368A8 @ 0x1800368A8 (sub_1800368A8.c)
 * Callees:
 *     sub_180023370 @ 0x180023370 (sub_180023370.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_180298AF4(__int64 a1, void **a2)
{
  _DWORD *v3; // rbx
  unsigned int v4; // edi

  *a2 = 0LL;
  v3 = sub_1801119B0(0x10uLL);
  if ( v3 )
  {
    v3[2] = 1;
    *(_QWORD *)v3 = &off_1805B6930;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_1805AD160, &stru_18060DB20, a2);
    sub_180023370(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
