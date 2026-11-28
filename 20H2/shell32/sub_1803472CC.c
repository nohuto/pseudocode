/*
 * XREFs of sub_1803472CC @ 0x1803472CC
 * Callers:
 *     sub_18034E650 @ 0x18034E650 (sub_18034E650.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18034A8E0 @ 0x18034A8E0 (sub_18034A8E0.c)
 */

__int64 __fastcall sub_1803472CC(IID *riid, void **ppv)
{
  _DWORD *v4; // rbx
  unsigned int v5; // edi

  *ppv = 0LL;
  v4 = sub_180040F50(0x10uLL);
  if ( v4 )
  {
    v4[2] = 1;
    *(_QWORD *)v4 = &off_1805BD5C0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = QISearch(v4, &stru_1805ADC50, riid, ppv);
    sub_18034A8E0(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
