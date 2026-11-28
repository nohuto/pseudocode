/*
 * XREFs of CDrawPercentFull_CreateInstance @ 0x1802C2980
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?Release@CDrawProgressBase@@UEAAKXZ @ 0x1802BE9B0 (-Release@CDrawProgressBase@@UEAAKXZ.c)
 */

__int64 __fastcall CDrawPercentFull_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x40uLL);
    v7[10] = 1;
    *(_QWORD *)v7 = &CDrawPercentFull::`vftable';
    v7[9] = 3;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805827D0, a2, a3);
    CDrawProgressBase::Release((CDrawProgressBase *)v7);
  }
  return v5;
}
