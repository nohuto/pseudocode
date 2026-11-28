/*
 * XREFs of CCalendarControl_CreateInstance @ 0x1801A0FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800072B0 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180020EE0 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x18019C320 (--0CCalendarControl@@QEAA@XZ.c)
 */

__int64 __fastcall CCalendarControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CCalendarControl *v6; // rax
  CPropertyControlBase *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CCalendarControl *)DirectUI::HAllocAndZero((DirectUI *)0x180);
  if ( v6 )
    v7 = CCalendarControl::CCalendarControl(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CPropertyControlBase::QueryInterface(v7, a2, a3);
    CPropertyControlBase::Release(v7);
  }
  return Interface;
}
