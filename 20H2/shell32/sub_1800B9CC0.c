/*
 * XREFs of sub_1800B9CC0 @ 0x1800B9CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800B9D90 @ 0x1800B9D90 (sub_1800B9D90.c)
 */

__int64 __fastcall sub_1800B9CC0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *v6 = off_1805B1638;
    v6[1] = off_1805B1610;
    v6[2] = off_1805B15F0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18059B170, a2, a3);
    sub_1800B9D90(v7);
  }
  return v5;
}
