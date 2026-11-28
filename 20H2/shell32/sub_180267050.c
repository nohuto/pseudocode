/*
 * XREFs of sub_180267050 @ 0x180267050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008470 @ 0x180008470 (sub_180008470.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_180267050(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 9) = 0;
    v6[5] = 0LL;
    v6[1] = 0LL;
    *((_DWORD *)v6 + 8) = 1;
    v6[6] = 0LL;
    *v6 = off_1805B4D50;
    v6[2] = off_1805B4D10;
    v6[3] = off_1805B4D30;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18058FC90, a2, a3);
    sub_180008470((volatile signed __int32 *)v7);
  }
  return v5;
}
