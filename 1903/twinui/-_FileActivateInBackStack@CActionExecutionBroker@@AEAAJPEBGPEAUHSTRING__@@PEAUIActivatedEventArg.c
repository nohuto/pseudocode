/*
 * XREFs of ?_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180118BC4
 * Callers:
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18011865C (-_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x1801175E8 (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@.c)
 */

__int64 __fastcall CActionExecutionBroker::_FileActivateInBackStack(
        CActionExecutionBroker *this,
        IUnknown *pszAppUserModelId,
        HSTRING__ *hstrExtensionId,
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pActivatedEventArgs,
        Windows::ApplicationModel::Actions::IActionActivationInfo *pActivationInfo)
{
  int Instance; // ebx
  Microsoft::WRL::Details::Dummy v8; // r8
  IApplicationActivationManagerPriv *ptr; // rbx
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> spaam; // [rsp+40h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnkSite; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindowFactory> spWindowFactory; // [rsp+50h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IBackStackActivationInfo> spBackStackActivationInfo; // [rsp+58h] [rbp-29h] BYREF
  unsigned int dwPID; // [rsp+60h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+68h] [rbp-19h] BYREF
  Microsoft::WRL::Wrappers::HStringReference strAppUserModelId; // [rsp+88h] [rbp+7h] BYREF

  spBackStackActivationInfo.ptr_ = 0LL;
  spUnkSite.ptr_ = pszAppUserModelId;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBackStackActivationInfo);
  Instance = pActivationInfo->QueryInterface(
               pActivationInfo,
               &GUID_af5ae8ee_e466_4676_8872_4b05ab0fbd58,
               (void **)&spBackStackActivationInfo);
  if ( Instance >= 0 )
  {
    spaam.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spaam);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationActivationManager,
                 0LL,
                 1u,
                 &GUID_998d66a2_4a54_496c_9e18_268890860004,
                 (LPVOID *)&spaam.ptr_);
    if ( Instance >= 0 )
    {
      CoAllowSetForegroundWindow(spaam.ptr_, 0LL);
      spWindowFactory.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindowFactory);
      Instance = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(&spWindowFactory.ptr_);
      if ( Instance >= 0 )
      {
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &strAppUserModelId,
          (const wchar_t **)&spUnkSite,
          v8);
        Instance = spBackStackActivationInfo.ptr_->PrepareForAppActivation(
                     spBackStackActivationInfo.ptr_,
                     strAppUserModelId.hstr_);
        if ( Instance >= 0 )
        {
          spUnkSite.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUnkSite);
          IUnknown_GetSite(pActivationInfo, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spUnkSite.ptr_);
          IUnknown_SetSite(spaam.ptr_, spUnkSite.ptr_);
          ptr = spaam.ptr_;
          v16.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v16, L"Windows.File", 0xDu, 0xCu);
          Instance = ptr->ActivateApplicationForContractByExtensionId(
                       ptr,
                       hstrExtensionId,
                       spWindowFactory.ptr_,
                       v16.hstr_,
                       pActivatedEventArgs,
                       AOI_NOFOREGROUND,
                       &dwPID);
          IUnknown_SetSite(spaam.ptr_, 0LL);
          if ( Instance >= 0 )
            Instance = pActivationInfo->OnAppActivated(pActivationInfo, dwPID);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUnkSite);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindowFactory);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spaam);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBackStackActivationInfo);
  return (unsigned int)Instance;
}
