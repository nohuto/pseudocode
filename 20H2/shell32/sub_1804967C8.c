/*
 * XREFs of sub_1804967C8 @ 0x1804967C8
 * Callers:
 *     sub_180395828 @ 0x180395828 (sub_180395828.c)
 *     sub_1803959D0 @ 0x1803959D0 (sub_1803959D0.c)
 *     sub_180495C70 @ 0x180495C70 (sub_180495C70.c)
 *     sub_180495ED0 @ 0x180495ED0 (sub_180495ED0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180491910 @ 0x180491910 (sub_180491910.c)
 *     sub_180492030 @ 0x180492030 (sub_180492030.c)
 */

__int64 __fastcall sub_1804967C8(const WCHAR *a1, __int64 a2, void **a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x60uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[9] = 0LL;
    v6[10] = 0LL;
    *v6 = off_1805CB660;
    v6[1] = off_1805CB700;
    v6[2] = off_1805CB6C0;
    v6[3] = off_1805CB740;
    v6[4] = off_1805CB720;
    v6[7] = off_1805CB780;
    *((_DWORD *)v6 + 16) = 1;
    v6[11] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_180491910((__int64)v7 + 16, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805AEE00, &stru_180605F40, a3);
    sub_180492030((__int64)v7);
  }
  return (unsigned int)v5;
}
