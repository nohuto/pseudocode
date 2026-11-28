/*
 * XREFs of CRatingsControl_CreateInstance @ 0x18039A220
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CRatingsControl@@QEAA@XZ @ 0x180397C54 (--0CRatingsControl@@QEAA@XZ.c)
 *     ?QueryInterface@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180398500 (-QueryInterface@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRatingsControl@@UEAAKXZ @ 0x180398570 (-Release@CRatingsControl@@UEAAKXZ.c)
 */

__int64 __fastcall CRatingsControl_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CRatingsControl *v6; // rax
  CRatingsControl *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CRatingsControl *)DirectUI::HAllocAndZero((DirectUI *)0x138);
  if ( v6 )
    v7 = CRatingsControl::CRatingsControl(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CRatingsControl::QueryInterface(v7, a2, a3);
    CRatingsControl::Release(v7);
  }
  return Interface;
}
