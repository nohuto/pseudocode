/*
 * XREFs of ??0CDetailsContainer@@QAE@XZ @ 0x698DD239
 * Callers:
 *     ??$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DD0CD (--$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x698AF1B9 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsComCtl32Present@0 @ 0x69980F15 (_IsComCtl32Present@0.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CDetailsContainer *__thiscall CDetailsContainer::CDetailsContainer(CDetailsContainer *this)
{
  char v2; // al
  int v3; // eax
  CDetailsContainer *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 38) = -2147024875;
  *((_DWORD *)this + 39) = 2;
  v3 = v2 != 0 ? 0 : 2;
  *((_DWORD *)this + 40) = v3;
  *((_DWORD *)this + 38) = CDUIResourceManager::InitThread((int)&g_resmgrDetailsContainerDUI, 2, v3);
  result = this;
  *((_DWORD *)this + 37) = &CInitializationVisibilityUpdater::`vftable';
  *(_DWORD *)this = &CDetailsContainer::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CDUISizerElement::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CDetailsContainer::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CDetailsContainer::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CDetailsContainer::`vftable'{for `CInitializationVisibilityUpdater'};
  *((_DWORD *)this + 41) = 3;
  *((_BYTE *)this + 168) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = L"PreviewPaneSizer_Visible";
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = L"ReadingPaneSizer_Visible";
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  return result;
}
