/*
 * XREFs of sub_1800F8FD4 @ 0x1800F8FD4
 * Callers:
 *     sub_1800F8FC0 @ 0x1800F8FC0 (sub_1800F8FC0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800F90F0 @ 0x1800F90F0 (sub_1800F90F0.c)
 */

__int64 __fastcall sub_1800F8FD4(IID *riid, void **ppv)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = sub_180040F50(0x18uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 4) = 1;
    *v4 = off_1805B1750;
    v4[1] = off_1805B1730;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805A2440, riid, ppv);
    sub_1800F90F0(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
