/*
 * XREFs of ??1CDetailsContainer@@UAE@XZ @ 0x698DCF67
 * Callers:
 *     ??_GCDetailsContainer@@UAEPAXI@Z @ 0x698DCF40 (--_GCDetailsContainer@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??$element_cast@VCDUISizerElement@@@@YGPAVCDUISizerElement@@PAVElement@DirectUI@@@Z @ 0x698DD078 (--$element_cast@VCDUISizerElement@@@@YGPAVCDUISizerElement@@PAVElement@DirectUI@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x698F17D4 (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDetailsContainer::~CDetailsContainer(CDetailsContainer *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // eax
  int v4; // eax

  *(_DWORD *)this = &CDetailsContainer::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CDUISizerElement::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CDetailsContainer::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CDetailsContainer::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CDetailsContainer::`vftable'{for `CInitializationVisibilityUpdater'};
  v2 = StrToID(L"DetailsContainerSizer");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = element_cast<CDUISizerElement>(Descendent);
  if ( v4 )
    *(_DWORD *)(v4 + 2828) = 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 50);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 45);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 43);
  if ( *((int *)this + 38) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrDetailsContainerDUI);
    *((_DWORD *)this + 38) = -2147024875;
  }
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
