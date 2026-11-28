/*
 * XREFs of ??_GExpansionExperienceController@@UEAAPEAXI@Z @ 0x180191FFC
 * Callers:
 *     ??_EExpansionExperienceController@@WDI@EAAPEAXI@Z @ 0x18006CD90 (--_EExpansionExperienceController@@WDI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1800A192C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@.c)
 */

ExpansionExperienceController *__fastcall ExpansionExperienceController::`scalar deleting destructor'(
        ExpansionExperienceController *this,
        char a2)
{
  volatile int *v4; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>(
    (__int64)this,
    v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
