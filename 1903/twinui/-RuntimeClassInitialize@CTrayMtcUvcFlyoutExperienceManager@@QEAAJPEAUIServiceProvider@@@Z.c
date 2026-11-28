/*
 * XREFs of ?RuntimeClassInitialize@CTrayMtcUvcFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18020D624
 * Callers:
 *     ??$MakeAndInitialize@VCTrayMtcUvcFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18020D2A8 (--$MakeAndInitialize@VCTrayMtcUvcFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x180223968 (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::RuntimeClassInitialize(
        CTrayMtcUvcFlyoutExperienceManager *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<CBaseTrayFlyoutExperienceManager> *p_spBaseFlyoutManager; // rsi
  HRESULT Instance; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_spBaseFlyoutManager = &this->_spBaseFlyoutManager;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spBaseFlyoutManager);
  Instance = BaseTrayFlyoutExperienceManager_CreateInstance(
               pServiceProvider,
               L"Windows.Internal.ShellExperience.MtcUvc",
               &p_spBaseFlyoutManager->ptr_);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    p_spBaseFlyoutManager->ptr_->_pViewEventsCallback = (SingleViewShellExperienceEventHandler *)((unsigned __int64)&this->SingleViewShellExperienceEventHandler & -(__int64)(this != 0LL));
    p_spBaseFlyoutManager->ptr_->_ihmBasedPositioning = 1;
    Microsoft::WRL::ComPtr<IUnknown>::operator=(
      (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->_lifeTime,
      (IImmersiveMonitor *)this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x38u,
      "shell\\twinui\\experiencemanagers\\lib\\traymtcuvcflyoutexperience.cpp",
      Instance);
    return v6;
  }
}
