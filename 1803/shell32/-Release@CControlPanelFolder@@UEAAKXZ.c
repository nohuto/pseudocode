/*
 * XREFs of ?Release@CControlPanelFolder@@UEAAKXZ @ 0x18003C630
 * Callers:
 *     ?Release@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x1800F2EE0 (-Release@CAppSuggestedLocationsFolder@@WCI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WDA@EAAKXZ @ 0x1800F2EF0 (-Release@CControlPanelFolder@@WDA@EAAKXZ.c)
 *     ?Release@CAppSuggestedLocationsFolder@@WDI@EAAKXZ @ 0x1800F2F00 (-Release@CAppSuggestedLocationsFolder@@WDI@EAAKXZ.c)
 *     ?Release@CAppSuggestedLocationsFolder@@WCA@EAAKXZ @ 0x1800F31B0 (-Release@CAppSuggestedLocationsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WEA@EAAKXZ @ 0x1800F31C0 (-Release@CControlPanelFolder@@WEA@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WEI@EAAKXZ @ 0x1800F31D0 (-Release@CControlPanelFolder@@WEI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WFA@EAAKXZ @ 0x1800F31E0 (-Release@CControlPanelFolder@@WFA@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WFI@EAAKXZ @ 0x1800F31F0 (-Release@CControlPanelFolder@@WFI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WGA@EAAKXZ @ 0x1800F3200 (-Release@CControlPanelFolder@@WGA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CControlPanelFolder::Release(CControlPanelFolder *this)
{
  CAggregatedUnknown::CUnkInner *v1; // rcx
  __int64 (*v2)(void); // rax

  v1 = (CAggregatedUnknown::CUnkInner *)*((_QWORD *)this + 3);
  v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 16LL);
  if ( (char *)v2 == (char *)CAggregatedUnknown::CUnkInner::Release )
    return CAggregatedUnknown::CUnkInner::Release(v1);
  else
    return v2();
}
