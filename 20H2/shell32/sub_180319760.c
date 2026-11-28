/*
 * XREFs of sub_180319760 @ 0x180319760
 * Callers:
 *     sub_18031A060 @ 0x18031A060 (sub_18031A060.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18030154C @ 0x18030154C (sub_18030154C.c)
 *     sub_180309BA0 @ 0x180309BA0 (sub_180309BA0.c)
 *     sub_18030E548 @ 0x18030E548 (sub_18030E548.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180319760(IID *riid, void **ppv)
{
  LPVOID v4; // rax
  unsigned int *v5; // rbx
  int v6; // edi

  *ppv = 0LL;
  v4 = sub_1801119B0(0x188uLL);
  if ( v4 )
    v5 = (unsigned int *)sub_18030154C((__int64)v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = sub_18030E548(v5 + 30);
    if ( v6 >= 0 )
      v6 = QISearch(v5, &stru_1805AD500, riid, ppv);
    sub_180309BA0((__int64)(v5 + 12));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
