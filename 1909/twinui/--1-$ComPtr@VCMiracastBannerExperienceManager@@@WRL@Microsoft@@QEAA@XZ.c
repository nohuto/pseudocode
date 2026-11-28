/*
 * XREFs of ??1?$ComPtr@VCMiracastBannerExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1802081F4
 * Callers:
 *     _CMiracastBannerExperienceManager::s_DestroyTimerCallback_::_1_::dtor$0 @ 0x18020AC67 (_CMiracastBannerExperienceManager--s_DestroyTimerCallback_--_1_--dtor$0.c)
 *     _CMiracastBannerExperienceManager::s_PinnedTimerCallback_::_1_::dtor$0 @ 0x18020AD4C (_CMiracastBannerExperienceManager--s_PinnedTimerCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180209A30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMir_ea_180209A30.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CMiracastBannerExperienceManager>::~ComPtr<CMiracastBannerExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::Release(result);
  }
  return result;
}
