/*
 * XREFs of ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1B5C
 * Callers:
 *     ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x1801F0160 (--1CMiracastBannerExperienceManager@@EEAA@XZ.c)
 *     ?OnViewDestroyed@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F1160 (-OnViewDestroyed@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801F15B0 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801F1DA0 (-s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU.c)
 * Callees:
 *     <none>
 */

void __fastcall CMiracastBannerExperienceManager::_StopDestroyTimer(CMiracastBannerExperienceManager *this)
{
  _TP_TIMER *v1; // rcx

  v1 = (_TP_TIMER *)*((_QWORD *)this + 25);
  if ( v1 )
    SetThreadpoolTimer(v1, 0LL, 0, 0);
}
