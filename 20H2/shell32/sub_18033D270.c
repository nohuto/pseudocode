/*
 * XREFs of sub_18033D270 @ 0x18033D270
 * Callers:
 *     sub_18033C53C @ 0x18033C53C (sub_18033C53C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18033B800 @ 0x18033B800 (sub_18033B800.c)
 */

__int64 __fastcall sub_18033D270(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x20uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805A9230;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805ADB00, a2, a3);
    sub_18033B800(v6);
  }
  return v5;
}
