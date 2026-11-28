/*
 * XREFs of sub_180254BEC @ 0x180254BEC
 * Callers:
 *     sub_180250C40 @ 0x180250C40 (sub_180250C40.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180230600 @ 0x180230600 (sub_180230600.c)
 */

__int64 __fastcall sub_180254BEC(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x18uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805B44D8;
    *((_QWORD *)v6 + 2) = a1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805ACBD0, &stru_18060E278, a3);
    sub_180230600(v6);
  }
  return v5;
}
