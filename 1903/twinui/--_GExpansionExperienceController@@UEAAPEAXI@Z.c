/*
 * XREFs of ??_GExpansionExperienceController@@UEAAPEAXI@Z @ 0x180204958
 * Callers:
 *     ??_EExpansionExperienceController@@WDI@EAAPEAXI@Z @ 0x1800D03C0 (--_EExpansionExperienceController@@WDI@EAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180117838 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@.c)
 */

ExpansionExperienceController *__fastcall ExpansionExperienceController::`scalar deleting destructor'(
        ExpansionExperienceController *this,
        char a2)
{
  Windows::Internal::Shell::Experience::IExpansionExperienceManager *ptr; // rcx

  ptr = this->_expansionExperienceManager.ptr_;
  if ( ptr )
  {
    this->_expansionExperienceManager.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
