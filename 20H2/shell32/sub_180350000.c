/*
 * XREFs of sub_180350000 @ 0x180350000
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18034FA40 @ 0x18034FA40 (sub_18034FA40.c)
 */

__int64 __fastcall sub_180350000(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x10uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805BD7F8;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805ADD50, a2, a3);
    sub_18034FA40(v6);
  }
  return v5;
}
