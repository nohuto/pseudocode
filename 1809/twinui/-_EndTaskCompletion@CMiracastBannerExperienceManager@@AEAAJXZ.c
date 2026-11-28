/*
 * XREFs of ?_EndTaskCompletion@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1800A9494
 * Callers:
 *     ?HideFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801F08E0 (-HideFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801F1DA0 (-s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_EndTaskCompletion(CMiracastBannerExperienceManager *this)
{
  __int64 *v1; // rcx

  v1 = (__int64 *)((char *)this + 96);
  if ( *v1 )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  return 0LL;
}
