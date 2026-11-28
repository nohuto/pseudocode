/*
 * XREFs of ??0CStatusBarModuleInner@@QAE@XZ @ 0x698DD148
 * Callers:
 *     ??$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DCCDB (--$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV0.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x698AF1B9 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsComCtl32Present@0 @ 0x69980F15 (_IsComCtl32Present@0.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CStatusBarModuleInner *__thiscall CStatusBarModuleInner::CStatusBarModuleInner(CStatusBarModuleInner *this)
{
  char v2; // al
  int v3; // eax
  CStatusBarModuleInner *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 39) = -2147024875;
  *((_DWORD *)this + 40) = 2;
  v3 = v2 != 0 ? 0 : 2;
  *((_DWORD *)this + 41) = v3;
  *((_DWORD *)this + 39) = CDUIResourceManager::InitThread((int)&g_resmgrStatusBarDUI, 2, v3);
  result = this;
  *(_DWORD *)this = &CStatusBarModuleInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CStatusBarModuleInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CStatusBarModuleInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CStatusBarModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CStatusBarModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_DWORD *)this + 38) = &CStatusBarModuleInner::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = -1;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 45) = -1;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_WORD *)this + 100) = 0;
  *((_DWORD *)this + 51) = 0;
  return result;
}
