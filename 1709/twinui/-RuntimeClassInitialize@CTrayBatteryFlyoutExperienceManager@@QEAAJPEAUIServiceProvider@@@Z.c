/*
 * XREFs of ?RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180242978
 * Callers:
 *     ??$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180242668 (--$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvide.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18025C358 (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::RuntimeClassInitialize(
        CTrayBatteryFlyoutExperienceManager *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<CBaseTrayFlyoutExperienceManager> *p_spBaseFlyoutManager; // rsi
  HRESULT Instance; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_spBaseFlyoutManager = &this->_spBaseFlyoutManager;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spBaseFlyoutManager);
  Instance = BaseTrayFlyoutExperienceManager_CreateInstance(
               pServiceProvider,
               L"Windows.Internal.ShellExperience.TrayBatteryFlyout",
               &p_spBaseFlyoutManager->ptr_);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    p_spBaseFlyoutManager->ptr_->_ihmBasedPositioning = 1;
    Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_lifeTime, (CPenWorkspaceExperienceManager *)this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2Fu,
      "shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
      Instance);
    return v6;
  }
}
