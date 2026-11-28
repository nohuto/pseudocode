/*
 * XREFs of ??1?$ComPtr@VCMiracastBannerExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180208580
 * Callers:
 *     _CMiracastBannerExperienceManager::s_DestroyTimerCallback_::_1_::dtor$0 @ 0x18020B007 (_CMiracastBannerExperienceManager--s_DestroyTimerCallback_--_1_--dtor$0.c)
 *     _CMiracastBannerExperienceManager::s_PinnedTimerCallback_::_1_::dtor$0 @ 0x18020B0DC (_CMiracastBannerExperienceManager--s_PinnedTimerCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180209DC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMir_ea_180209DC0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CMiracastBannerExperienceManager>::~ComPtr<CMiracastBannerExperienceManager>(
        Microsoft::WRL::ComPtr<CMiracastBannerExperienceManager> *this)
{
  CMiracastBannerExperienceManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::Release(ptr);
  }
}
