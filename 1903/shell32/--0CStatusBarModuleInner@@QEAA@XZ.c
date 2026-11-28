/*
 * XREFs of ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18000B794
 * Callers:
 *     ??$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18000B2F8 (--$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAP.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000B984 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180083458 (--0CElementWithSite@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x18010F540 (IsComCtl32Present.c)
 */

CStatusBarModuleInner *__fastcall CStatusBarModuleInner::CStatusBarModuleInner(CStatusBarModuleInner *this)
{
  char v2; // al
  __int64 v3; // r8
  CStatusBarModuleInner *result; // rax

  CElementWithSite::CElementWithSite(this);
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 62) = -2147024875;
  *((_DWORD *)this + 63) = 2;
  v3 = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 64) = v3;
  *((_DWORD *)this + 62) = CDUIResourceManager::InitThread(&g_resmgrStatusBarDUI, 2LL, v3);
  *(_QWORD *)this = &CStatusBarModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CStatusBarModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CStatusBarModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CStatusBarModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CStatusBarModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 30) = &CStatusBarModuleInner::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 33) = 0LL;
  *((_DWORD *)this + 68) = -1;
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 72) = -1;
  result = this;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_WORD *)this + 164) = 0;
  *((_QWORD *)this + 42) = 0LL;
  return result;
}
