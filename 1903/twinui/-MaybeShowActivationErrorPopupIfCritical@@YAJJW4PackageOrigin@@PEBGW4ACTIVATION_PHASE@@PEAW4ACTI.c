/*
 * XREFs of ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180412980
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18011F790 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?CoCreateInstanceFailed@DesktopStoreRemediationHandler@@UEAAJJAEBU_GUID@@PEAUIServiceProvider@@@Z @ 0x18011FA70 (-CoCreateInstanceFailed@DesktopStoreRemediationHandler@@UEAAJJAEBU_GUID@@PEAUIServiceProvider@@@.c)
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18011FCB0 (-CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x180127A70 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CoCreateInstance_0 @ 0x1800AED2B (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MaybeShowActivationErrorPopupIfCritical(
        unsigned int error,
        unsigned int origin,
        const wchar_t *appUserModelId,
        ACTIVATION_PHASE activationPhase,
        ACTIVATIONERROR_DISMISS_METHOD *dismissMethod)
{
  ACTIVATIONERROR_DISMISS_METHOD *v5; // rdi
  int Instance_0; // eax
  int v11; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v13; // eax
  IActivationErrorPopupFactory *v14; // rbx
  Microsoft::WRL::ComPtr<IActivationErrorPopupFactory> popupFactory; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v5 = dismissMethod;
  serviceProvider.ptr_ = 0LL;
  *dismissMethod = AEDM_UNKNOWN;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  Instance_0 = CoCreateInstance_0(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&serviceProvider.ptr_);
  v11 = Instance_0;
  if ( Instance_0 >= 0 )
  {
    popupFactory.ptr_ = 0LL;
    ptr = serviceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&popupFactory);
    v13 = ptr->QueryService(
            ptr,
            &IID_IActivationErrorPopupFactory,
            &GUID_848eaf0a_4435_4d6f_bcdf_8f42ffb38400,
            (void **)&popupFactory.ptr_);
    v11 = v13;
    if ( v13 >= 0 )
    {
      dismissMethod = 0LL;
      v14 = popupFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dismissMethod);
      v11 = v14->CreateActivationErrorPopup(v14, (IActivationErrorPopup **)&dismissMethod);
      if ( v11 < 0
        || (v11 = (*(__int64 (__fastcall **)(ACTIVATIONERROR_DISMISS_METHOD *, _QWORD, _QWORD, const wchar_t *, ACTIVATION_PHASE, ACTIVATIONERROR_DISMISS_METHOD *))(*(_QWORD *)dismissMethod + 24LL))(
                    dismissMethod,
                    error,
                    origin,
                    appUserModelId,
                    activationPhase,
                    v5),
            v11 < 0) )
      {
        if ( *v5 == AEDM_UNKNOWN )
          v11 = error;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dismissMethod);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x2Au, "shell\\lib\\activationerror.cpp", v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&popupFactory);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x27u, "shell\\lib\\activationerror.cpp", Instance_0);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  return (unsigned int)v11;
}
