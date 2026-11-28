/*
 * XREFs of sub_180267110 @ 0x180267110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180260AA0 @ 0x180260AA0 (sub_180260AA0.c)
 */

__int64 __fastcall sub_180267110(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *((_DWORD *)v6 + 13) = 0;
    *((_DWORD *)v6 + 15) = 0;
    *v6 = off_1805A7008;
    v6[2] = off_1805A7038;
    v6[3] = off_1805A6F58;
    v6[4] = off_1805A6FB0;
    v6[5] = off_1805A7058;
    *((_DWORD *)v6 + 12) = 1;
    *((_DWORD *)v6 + 14) = 196611;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ACBF0, a2, a3);
    sub_180260AA0((volatile signed __int32 *)v7);
  }
  return v5;
}
