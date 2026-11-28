/*
 * XREFs of sub_180209B90 @ 0x180209B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180205D30 @ 0x180205D30 (sub_180205D30.c)
 */

__int64 __fastcall sub_180209B90(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0xE0uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *v6 = off_1805B2D60;
    v6[1] = off_1805B2C38;
    v6[2] = off_1805B2CE0;
    v6[3] = off_1805B2D00;
    v6[4] = off_1805B2D30;
    v6[20] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[18] = 0LL;
    v6[19] = 0LL;
    v6[23] = 0LL;
    v6[27] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AC560, a2, a3);
    sub_180205D30((volatile signed __int32 *)v7);
  }
  return v5;
}
