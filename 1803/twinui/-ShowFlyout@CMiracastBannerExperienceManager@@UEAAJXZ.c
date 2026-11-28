/*
 * XREFs of ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180198A00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198BCC (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C50 (-_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ShowFlyout(CMiracastBannerExperienceManager *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids);
  }
  CMiracastBannerExperienceManager::_StopDestroyTimer(this);
  CMiracastBannerExperienceManager::_Show(this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids);
  }
  return 0LL;
}
