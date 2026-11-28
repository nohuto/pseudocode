/*
 * XREFs of ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C98
 * Callers:
 *     ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180197E90 (-Initialize@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180198740 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198BCC (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     WPP_SF_dddd @ 0x180198FE8 (WPP_SF_dddd.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x1801B8030 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

void __fastcall CMiracastBannerExperienceManager::_UpdateViewPosition(CMiracastBannerExperienceManager *this)
{
  int v2; // eax

  if ( *((_QWORD *)this + 13) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dddd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        35LL,
        &WPP_c032de3c9291306e4a18caa090e1f304_Traceguids,
        *((unsigned int *)this + 70),
        *((_DWORD *)this + 71),
        *((_DWORD *)this + 72),
        *((_DWORD *)this + 73));
    }
    v2 = CSingleViewShellExperience::SetPosition(
           (CMiracastBannerExperienceManager *)((char *)this + 80),
           (const struct tagRECT *)((char *)this + 280));
    if ( v2 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids,
        v2);
  }
}
