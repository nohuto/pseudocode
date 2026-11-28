/*
 * XREFs of sub_1802A5250 @ 0x1802A5250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180023370 @ 0x180023370 (sub_180023370.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1802A5250(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x10uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805B6F30;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805AD1F0, a2, a3);
    sub_180023370(v6);
  }
  return v5;
}
