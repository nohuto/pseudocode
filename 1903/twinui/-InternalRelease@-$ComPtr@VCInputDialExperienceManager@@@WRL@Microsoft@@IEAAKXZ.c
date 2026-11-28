/*
 * XREFs of ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800355B4
 * Callers:
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180028E84 (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18008F970 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ??1?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180276F38 (--1-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x180277064 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x1802785B0 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800355E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperie.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(
        Microsoft::WRL::ComPtr<CInputDialExperienceManager> *this)
{
  CInputDialExperienceManager *ptr; // rdx
  unsigned int result; // eax

  ptr = this->ptr_;
  result = 0;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::Release(ptr);
  }
  return result;
}
