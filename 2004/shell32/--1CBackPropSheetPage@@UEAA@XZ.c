/*
 * XREFs of ??1CBackPropSheetPage@@UEAA@XZ @ 0x1804E75BC
 * Callers:
 *     ??_GCBackPropSheetPage@@UEAAPEAXI@Z @ 0x1804E76B0 (--_GCBackPropSheetPage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     Str_SetPtrW @ 0x180099830 (Str_SetPtrW.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x1804E80D4 (-ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBackPropSheetPage::~CBackPropSheetPage(CBackPropSheetPage *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CBackPropSheetPage::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CBackPropSheetPage::`vftable'{for `CObjectCLSID'};
  *((_QWORD *)this + 5) = &CBackPropSheetPage::`vftable'{for `IBasePropPage'};
  *((_QWORD *)this + 6) = &CBackPropSheetPage::`vftable'{for `IPropertyBag'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 685, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 686, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 687, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 688, 0LL);
  v2 = *((_QWORD *)this + 691);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 691) = 0LL;
  }
  ReleaseActiveDesktop(&g_pActiveDesk);
  *((_QWORD *)this + 2) = &CObjectCLSID::`vftable';
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
