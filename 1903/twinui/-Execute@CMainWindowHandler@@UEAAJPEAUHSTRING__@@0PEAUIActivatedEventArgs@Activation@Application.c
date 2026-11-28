/*
 * XREFs of ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180119630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x1801175E8 (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@.c)
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x180119880 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 */

__int64 __fastcall CMainWindowHandler::Execute(
        CMainWindowHandler *this,
        HSTRING hstrActionName,
        HSTRING hstrAppUserModelId,
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pActivatedEventArgs,
        Windows::ApplicationModel::Actions::IActionActivationInfo *pActivationInfo)
{
  Windows::ApplicationModel::Actions::IActionActivationInfo *v8; // rsi
  int Instance; // ebx
  Windows::ApplicationModel::Actions::IMainWindowActivationInfo *ptr; // rdi
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v12; // rax
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> spApplicationActivationManager; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindowFactory> spWindowFactory; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spunkSiteForExec; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IMainWindowActivationInfo> spMainWindowActivationInfo; // [rsp+58h] [rbp-8h] BYREF

  spMainWindowActivationInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMainWindowActivationInfo);
  v8 = pActivationInfo;
  Instance = pActivationInfo->QueryInterface(
               pActivationInfo,
               &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a,
               (void **)&spMainWindowActivationInfo);
  if ( Instance >= 0 )
  {
    spApplicationActivationManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spApplicationActivationManager);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationActivationManager,
                 0LL,
                 1u,
                 &GUID_998d66a2_4a54_496c_9e18_268890860004,
                 (LPVOID *)&spApplicationActivationManager.ptr_);
    if ( Instance >= 0 )
    {
      spunkSiteForExec.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spunkSiteForExec);
      ptr = spMainWindowActivationInfo.ptr_;
      StringRawBuffer = WindowsGetStringRawBuffer(hstrAppUserModelId, 0LL);
      v12 = WindowsGetStringRawBuffer(hstrActionName, 0LL);
      Instance = GetMainWindowViewPreferenceSite(ptr, v12, StringRawBuffer, &spunkSiteForExec.ptr_);
      if ( Instance >= 0 )
      {
        IUnknown_SetSite(spApplicationActivationManager.ptr_, spunkSiteForExec.ptr_);
        CoAllowSetForegroundWindow(spApplicationActivationManager.ptr_, 0LL);
        spWindowFactory.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindowFactory);
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(&spWindowFactory.ptr_);
        if ( Instance >= 0 )
        {
          Instance = spApplicationActivationManager.ptr_->ActivateApplicationForContractByAppId(
                       spApplicationActivationManager.ptr_,
                       hstrAppUserModelId,
                       spWindowFactory.ptr_,
                       hstrActionName,
                       pActivatedEventArgs,
                       AOI_NONE,
                       (unsigned int *)&pActivationInfo);
          if ( Instance >= 0 )
            Instance = v8->OnAppActivated(v8, (unsigned int)pActivationInfo);
        }
        IUnknown_SetSite(spApplicationActivationManager.ptr_, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindowFactory);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spunkSiteForExec);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spApplicationActivationManager);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMainWindowActivationInfo);
  return (unsigned int)Instance;
}
