/*
 * XREFs of ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1C38
 * Callers:
 *     ?DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801F0770 (-DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE.c)
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1801F0E20 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1801F0F20 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F1460 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801F15B0 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1AC0 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     WPP_SF_dddd @ 0x1801F201C (WPP_SF_dddd.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18020DF28 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

void __fastcall CMiracastBannerExperienceManager::_UpdateViewPosition(CMiracastBannerExperienceManager *this)
{
  int v2; // eax

  if ( *((_QWORD *)this + 43) && *((_BYTE *)this + 219) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dddd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        36LL,
        &WPP_101c9caf24863b03a39bf6b480113643_Traceguids,
        *((unsigned int *)this + 62),
        *((_DWORD *)this + 63),
        *((_DWORD *)this + 64),
        *((_DWORD *)this + 65));
    }
    v2 = CSingleViewShellExperience::SetPosition(
           (CMiracastBannerExperienceManager *)((char *)this + 320),
           (const struct tagRECT *)((char *)this + 248));
    if ( v2 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids,
        v2);
  }
}
