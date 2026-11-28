/*
 * XREFs of CDrawProgressBar_CreateInstance @ 0x1802BD0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?Release@CDrawProgressBase@@UEAAKXZ @ 0x1802B9090 (-Release@CDrawProgressBase@@UEAAKXZ.c)
 */

__int64 __fastcall CDrawProgressBar_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x60);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x60uLL);
    v7[6] = 0LL;
    *v7 = &CDrawProgressBar::`vftable';
    *((_DWORD *)v7 + 10) = 1;
    *((_DWORD *)v7 + 9) = 3;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18057FD20, a2, a3);
    CDrawProgressBase::Release((CDrawProgressBase *)v7);
  }
  return v5;
}
