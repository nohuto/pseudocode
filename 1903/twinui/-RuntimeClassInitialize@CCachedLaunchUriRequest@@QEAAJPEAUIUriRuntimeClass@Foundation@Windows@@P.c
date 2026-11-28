/*
 * XREFs of ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x18015FAE8
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x180151430 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155A90 (--4-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV01.c)
 *     ?CloneUri@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180158104 (-CloneUri@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeCl.c)
 *     ?GetParentLifetime@CCachedLaunchUriRequest@@AEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18015AE60 (-GetParentLifetime@CCachedLaunchUriRequest@@AEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCachedLaunchUriRequest::RuntimeClassInitialize(
        CCachedLaunchUriRequest *this,
        Windows::Foundation::IUriRuntimeClass *uri,
        HSTRING__ *appId,
        PendingLaunchConfiguration *configuration,
        CAutoHandle<void *> *hCallerToken,
        IImmersiveWindowManager *options)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v9; // rax
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v11; // rax
  Windows::Foundation::IUriRuntimeClass *ptr; // rcx
  void *obj; // rdi
  char *v14; // rcx
  IImmersiveWindowManager *v15; // rax
  Windows::System::ILauncherOptions *v16; // rdi
  const char *v17; // r9
  __int64 v18; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v19; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> parentLifetime; // [rsp+28h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> result; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v22; // [rsp+38h] [rbp-20h] BYREF
  __int64 v23; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING__ *str; // [rsp+70h] [rbp+18h] BYREF

  str = appId;
  v23 = -2LL;
  try
  {
    parentLifetime.ptr_ = 0LL;
    if ( configuration->CallerUsesCoreWindow )
    {
      v9 = CCachedLaunchUriRequest::GetParentLifetime(
             this,
             (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v19);
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(
        (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)&parentLifetime,
        (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    v10 = Microsoft::WRL::Wrappers::HString::Set(&this->_appId, &str);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0xE0u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    v11 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)CloneUri(&result, uri);
    ptr = 0LL;
    v19.ptr_ = 0LL;
    if ( &v19 != v11 )
    {
      v19.ptr_ = v11->ptr_;
      v11->ptr_ = 0LL;
      ptr = (Windows::Foundation::IUriRuntimeClass *)v19.ptr_;
    }
    v19.ptr_ = (IImmersiveWindowManager *)this->_uri.ptr_;
    this->_uri.ptr_ = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
    *(_DWORD *)&this->_configuration.CallerHasIntranetCapability = *(_DWORD *)&configuration->CallerHasIntranetCapability;
    this->_configuration.ShouldUseAppToAppLaunch = configuration->ShouldUseAppToAppLaunch;
    obj = hCallerToken->_obj;
    hCallerToken->_obj = 0LL;
    v14 = (char *)this->_callerToken._obj;
    this->_callerToken._obj = 0LL;
    if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v14);
    this->_callerToken._obj = obj;
    v15 = (IImmersiveWindowManager *)this->_options.ptr_;
    v16 = (Windows::System::ILauncherOptions *)options;
    if ( v15 != options )
    {
      if ( options )
      {
        options->AddRef(options);
        v15 = (IImmersiveWindowManager *)this->_options.ptr_;
      }
      v22.ptr_ = v15;
      this->_options.ptr_ = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(
      (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)&this->_parentLifetime,
      (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parentLifetime);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parentLifetime);
    v18 = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0xEAu,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v17);
  }
  return v18;
}
