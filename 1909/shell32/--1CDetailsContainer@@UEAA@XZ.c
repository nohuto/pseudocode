/*
 * XREFs of ??1CDetailsContainer@@UEAA@XZ @ 0x1803F9930
 * Callers:
 *     ??_GCDetailsContainer@@UEAAPEAXI@Z @ 0x1803F9A10 (--_GCDetailsContainer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x180026E48 (--$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1804E5BFC (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CDetailsContainer::~CDetailsContainer(CDetailsContainer *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax

  *(_QWORD *)this = &CDetailsContainer::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CDetailsContainer::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CDetailsContainer::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CDetailsContainer::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CDetailsContainer::`vftable'{for `CInitializationVisibilityUpdater'};
  v2 = StrToID(L"DetailsContainerSizer");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = element_cast<CDUISizerElement>((__int64)Descendent);
  if ( v4 )
    *(_QWORD *)(v4 + 2936) = 0LL;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 39);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 35);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 33);
  if ( *((int *)this + 60) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrDetailsContainerDUI);
    *((_DWORD *)this + 60) = -2147024875;
  }
  CElementWithSite::~CElementWithSite(this);
}
