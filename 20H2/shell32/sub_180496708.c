/*
 * XREFs of sub_180496708 @ 0x180496708
 * Callers:
 *     sub_18048FDF0 @ 0x18048FDF0 (sub_18048FDF0.c)
 *     sub_1804961E0 @ 0x1804961E0 (sub_1804961E0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1804918A0 @ 0x1804918A0 (sub_1804918A0.c)
 *     sub_180492000 @ 0x180492000 (sub_180492000.c)
 */

__int64 __fastcall sub_180496708(const WCHAR *a1, __int64 a2, void **a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *v6 = off_1805CB7A8;
    v6[1] = off_1805CB808;
    v6[2] = off_1805CB7E8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_1804918A0((__int64)v7, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805AEE80, &stru_180606078, a3);
    sub_180492000((volatile signed __int32 *)v7);
  }
  return (unsigned int)v5;
}
