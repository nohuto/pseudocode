/*
 * XREFs of sub_180266ED0 @ 0x180266ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008470 @ 0x180008470 (sub_180008470.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_180266ED0(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x38uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 9) = 0;
    v5[5] = 0LL;
    v5[1] = 0LL;
    *((_DWORD *)v5 + 8) = 1;
    v5[6] = 0LL;
    *v5 = off_1805B4D50;
    v5[2] = off_1805B4D80;
    v5[3] = off_1805B4D30;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_18058FC90, a2, a3);
    sub_180008470((volatile signed __int32 *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
