/*
 * XREFs of ??0CBackPropSheetPage@@QEAA@XZ @ 0x1804E747C
 * Callers:
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x1804CB114 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 * Callees:
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x1800863D4 (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 *     ?GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x1804E78CC (-GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
CBackPropSheetPage *__fastcall CBackPropSheetPage::CBackPropSheetPage(CBackPropSheetPage *this)
{
  int v2; // edi

  *(_QWORD *)this = &CObjectWithSite::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = &CObjectCLSID::`vftable';
  *(_OWORD *)((char *)this + 24) = PPID_Background;
  *(_QWORD *)this = &CBackPropSheetPage::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CBackPropSheetPage::`vftable'{for `CObjectCLSID'};
  *((_QWORD *)this + 5) = &CBackPropSheetPage::`vftable'{for `IBasePropPage'};
  *((_QWORD *)this + 6) = &CBackPropSheetPage::`vftable'{for `IPropertyBag'};
  v2 = 1;
  *((_DWORD *)this + 1368) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 685) = 0LL;
  *((_QWORD *)this + 688) = 0LL;
  *((_QWORD *)this + 686) = 0LL;
  *((_QWORD *)this + 687) = 0LL;
  *((_QWORD *)this + 695) = 0LL;
  *((_QWORD *)this + 691) = 0LL;
  *((_QWORD *)this + 694) = 0LL;
  *((_DWORD *)this + 1380) = 0;
  *((_DWORD *)this + 1364) = 0;
  *((_QWORD *)this + 692) = 0LL;
  if ( SHRestricted(REST_NOCHANGINGWALLPAPER)
    || (unsigned int)IsTSPerfFlagEnabled(0)
    || (unsigned int)IsTSPerfFlagEnabled(1) )
  {
    v2 = 0;
  }
  *((_DWORD *)this + 1366) = v2;
  g_dwApplyFlags = 39;
  GetActiveDesktop(&g_pActiveDesk);
  *((_QWORD *)this + 696) = 0LL;
  *((_DWORD *)this + 1386) = 0;
  return this;
}
