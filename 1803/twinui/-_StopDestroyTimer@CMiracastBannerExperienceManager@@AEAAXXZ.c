/*
 * XREFs of ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C50
 * Callers:
 *     ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x18019777C (--1CMiracastBannerExperienceManager@@EEAA@XZ.c)
 *     ?DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180197AF0 (-DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?OnViewDestroyed@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801983A0 (-OnViewDestroyed@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801985D0 (-OnViewShown@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180198A00 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMiracastBannerExperienceManager::_StopDestroyTimer(CMiracastBannerExperienceManager *this)
{
  _TP_TIMER *v1; // rcx

  v1 = (_TP_TIMER *)*((_QWORD *)this + 52);
  if ( v1 )
    SetThreadpoolTimer(v1, 0LL, 0, 0);
}
