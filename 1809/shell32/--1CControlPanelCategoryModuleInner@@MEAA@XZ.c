/*
 * XREFs of ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1803EFFC4
 * Callers:
 *     ??_ECControlPanelCategoryModuleInner@@MEAAPEAXI@Z @ 0x1803F02C0 (--_ECControlPanelCategoryModuleInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     Str_SetPtrW @ 0x1800AF980 (Str_SetPtrW.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x1800E02C4 (-Release@CControlPanelItemListBase@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x18034E7FC (--$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z.c)
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x18034E820 (--$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z.c)
 */

void __fastcall CControlPanelCategoryModuleInner::~CControlPanelCategoryModuleInner(
        CControlPanelCategoryModuleInner *this)
{
  struct DirectUI::IElementListener *v2; // rdx
  DirectUI::Element *v3; // rcx
  __int64 v4; // rcx
  DirectUI::DUIXmlParser *v5; // rcx
  DirectUI::DUIXmlParser *v6; // rcx
  HICON v7; // rcx
  HICON v8; // rcx
  CControlPanelItemListBase *v9; // rcx
  struct _DSA *v10; // rcx

  *(_QWORD *)this = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::Element'};
  v2 = (CControlPanelCategoryModuleInner *)((char *)this + 264);
  *((_QWORD *)this + 25) = &CControlPanelCategoryModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CControlPanelCategoryModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 32) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameFocusHost'};
  v3 = (DirectUI::Element *)*((_QWORD *)this + 52);
  *(_QWORD *)v2 = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::IElementListener'};
  if ( v3 )
  {
    DirectUI::Element::RemoveListener(v3, v2);
    *((_QWORD *)this + 52) = 0LL;
  }
  DestroyWindow(*((HWND *)this + 49));
  v4 = *((_QWORD *)this + 38);
  *((_QWORD *)this + 38) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 39);
  if ( v5 )
  {
    DirectUI::DUIXmlParser::Destroy(v5);
    *((_QWORD *)this + 39) = 0LL;
  }
  v6 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 40);
  if ( v6 )
  {
    DirectUI::DUIXmlParser::Destroy(v6);
    *((_QWORD *)this + 40) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 51));
  v7 = (HICON)*((_QWORD *)this + 42);
  *((_QWORD *)this + 41) = 0LL;
  DestroyIcon(v7);
  v8 = (HICON)*((_QWORD *)this + 43);
  *((_QWORD *)this + 42) = 0LL;
  DestroyIcon(v8);
  *((_QWORD *)this + 43) = 0LL;
  g_pfn_Str_SetPtrW((LPWSTR *)this + 45, 0LL);
  SafeRelease<CControlPanelAppletList>((CControlPanelItemListBase **)this + 34);
  v9 = (CControlPanelItemListBase *)*((_QWORD *)this + 35);
  *((_QWORD *)this + 35) = 0LL;
  if ( v9 )
    CControlPanelItemListBase::Release(v9);
  SafeRelease<CControlPanelTasks>((CControlPanelTasks **)this + 36);
  v10 = (struct _DSA *)*((_QWORD *)this + 54);
  if ( v10 )
  {
    DSA_Destroy(v10);
    *((_QWORD *)this + 54) = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 440);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 47);
  CoTaskMemFree(*((LPVOID *)this + 46));
  CElementWithSite::~CElementWithSite(this);
}
