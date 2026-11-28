/*
 * XREFs of ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x180278F48
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x180279EB4 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18000BE04 (-ReleaseListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000BEC4 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1802791A8 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 */

void __fastcall CLockScreenApplicationFlyout::~CLockScreenApplicationFlyout(CLockScreenApplicationFlyout *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CLockScreenApplicationFlyout::`vftable';
  v2 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 10));
  SafeCloseHandle((void **)this + 82);
  *((_QWORD *)this + 77) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((__int64)this + 616);
  if ( *((int *)this + 2) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrLockScreenFlyoutDUI);
    *((_DWORD *)this + 2) = -2147024875;
  }
}
