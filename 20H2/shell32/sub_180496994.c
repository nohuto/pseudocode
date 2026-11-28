/*
 * XREFs of sub_180496994 @ 0x180496994
 * Callers:
 *     sub_180395BD0 @ 0x180395BD0 (sub_180395BD0.c)
 *     sub_180496350 @ 0x180496350 (sub_180496350.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1804919A0 @ 0x1804919A0 (sub_1804919A0.c)
 *     sub_180492090 @ 0x180492090 (sub_180492090.c)
 */

__int64 __fastcall sub_180496994(const WCHAR *a1, __int64 a2, void **a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x58uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 14) = 1;
    *v6 = off_1805CB9B0;
    v6[1] = off_1805CB990;
    v6[2] = off_1805CBA88;
    v6[3] = off_1805CBA48;
    v6[4] = off_1805CBAC8;
    v6[8] = 0LL;
    v6[9] = 0LL;
    v6[10] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_1804919A0((__int64)v7 + 16, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805AEF40, &stru_180605F50, a3);
    sub_180492090((__int64)v7);
  }
  return (unsigned int)v5;
}
