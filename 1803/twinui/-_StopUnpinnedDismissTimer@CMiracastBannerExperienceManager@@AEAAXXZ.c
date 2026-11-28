/*
 * XREFs of ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C74
 * Callers:
 *     ?DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180197AF0 (-DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x180198160 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?OnViewDestroyed@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801983A0 (-OnViewDestroyed@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180198910 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180198E50 (-s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     <none>
 */

void __fastcall CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer(CMiracastBannerExperienceManager *this)
{
  _TP_TIMER *v1; // rcx

  v1 = (_TP_TIMER *)*((_QWORD *)this + 53);
  if ( v1 )
    SetThreadpoolTimer(v1, 0LL, 0, 0);
}
