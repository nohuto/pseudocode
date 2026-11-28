/*
 * XREFs of sub_1804968B8 @ 0x1804968B8
 * Callers:
 *     sub_180392030 @ 0x180392030 (sub_180392030.c)
 *     sub_1803966C8 @ 0x1803966C8 (sub_1803966C8.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180491960 @ 0x180491960 (sub_180491960.c)
 *     sub_180492060 @ 0x180492060 (sub_180492060.c)
 */

__int64 __fastcall sub_1804968B8(const WCHAR *a1, const IID *a2, void **a3)
{
  int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180040F50(0x40uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 12) = 1;
    *v7 = off_1805CB8E8;
    v7[1] = off_1805CB8A8;
    v7[2] = off_1805CB950;
    v7[3] = off_1805CB930;
    v7[7] = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = sub_180491960((__int64)v8 + 8, a1);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &stru_1805AEED0, a2, a3);
    sub_180492060((__int64)v8);
  }
  return (unsigned int)v6;
}
