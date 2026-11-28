/*
 * XREFs of CIconListControl_CreateInstance @ 0x180087630
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800876B0 (-QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CIconListControl@@QEAA@XZ @ 0x180087760 (--0CIconListControl@@QEAA@XZ.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x1800CC4B0 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 */

__int64 __fastcall CIconListControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CIconListControl *v6; // rax
  CIconListControl *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CIconListControl *)DirectUI::HAllocAndZero((DirectUI *)0x1A0);
  if ( v6 )
    v7 = CIconListControl::CIconListControl(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CIconListControl::QueryInterface(v7, a2, a3);
    CPropertyControlBase::Release(v7);
  }
  return Interface;
}
