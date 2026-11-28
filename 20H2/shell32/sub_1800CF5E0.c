/*
 * XREFs of sub_1800CF5E0 @ 0x1800CF5E0
 * Callers:
 *     sub_1800CF17C @ 0x1800CF17C (sub_1800CF17C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800CF680 @ 0x1800CF680 (sub_1800CF680.c)
 */

__int64 __fastcall sub_1800CF5E0(void **ppv)
{
  _QWORD *v2; // rax
  void *v3; // rbx
  unsigned int v4; // edi

  *ppv = 0LL;
  v2 = sub_180040F50(0x28uLL);
  v3 = v2;
  if ( v2 )
  {
    *v2 = &off_18059E3C0;
    *((_DWORD *)v2 + 2) = 1;
    v2[2] = 0LL;
    v2[3] = 1LL;
    *((_BYTE *)v2 + 32) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_18059E3A0, &stru_1805FD668, ppv);
    sub_1800CF680(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
