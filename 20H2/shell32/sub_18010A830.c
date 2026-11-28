/*
 * XREFs of sub_18010A830 @ 0x18010A830
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18010A900 @ 0x18010A900 (sub_18010A900.c)
 */

__int64 __fastcall sub_18010A830(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    *v5 = off_1805B1778;
    *((_DWORD *)v5 + 2) = 1;
    *((_DWORD *)v5 + 14) = 0x10000;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805A5D00, a2, a3);
    sub_18010A900(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
