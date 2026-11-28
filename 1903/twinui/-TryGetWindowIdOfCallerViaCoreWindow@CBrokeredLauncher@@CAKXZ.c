/*
 * XREFs of ?TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ @ 0x1801616F0
 * Callers:
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800A454C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x18015264C (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180152AEC (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180152F8C (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x180164654 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreWindowStatic@Core@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreWindowStatic@Core@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800478E0 (--$GetActivationFactory@V-$ComPtr@UICoreWindowStatic@Core@UI@Windows@@@WRL@Microsoft@@@Foundatio.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AB040 (-GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::TryGetWindowIdOfCallerViaCoreWindow()
{
  unsigned int v0; // ebx
  Windows::UI::Core::ICoreWindow *ptr; // rcx
  ICoreWindowInterop *v2; // rdi
  Windows::UI::Core::ICoreWindow *v3; // rcx
  ICoreWindowInterop *v4; // rcx
  Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindow> coreWindow; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<ICoreWindowInterop> coreWindowInterop; // [rsp+28h] [rbp-48h] BYREF
  HWND__ *window[2]; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v9; // [rsp+40h] [rbp-30h] BYREF

  window[1] = (HWND__ *)-2LL;
  v0 = 0;
  coreWindow.ptr_ = 0LL;
  if ( (int)CallerIdentity::GetCoreWindowForCallingThread(
              &GUID_79b9d5f2_879e_4b89_b798_79e47598030c,
              (void **)&coreWindow.ptr_) >= 0 )
  {
    ptr = coreWindow.ptr_;
    if ( coreWindow.ptr_ )
      goto LABEL_8;
  }
  coreWindowInterop.ptr_ = 0LL;
  v9.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v9,
    RuntimeClass_Windows_UI_Core_CoreWindow,
    0x1Bu,
    0x1Au);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindowStatic>>(
              v9.hstr_,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindowStatic> >)&coreWindowInterop) >= 0 )
  {
    v2 = coreWindowInterop.ptr_;
    v3 = coreWindow.ptr_;
    if ( coreWindow.ptr_ )
    {
      coreWindow.ptr_ = 0LL;
      v3->Release(v3);
    }
    ((void (__fastcall *)(ICoreWindowInterop *, Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindow> *))v2->__vftable[1].AddRef)(
      v2,
      &coreWindow);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&coreWindowInterop);
  ptr = coreWindow.ptr_;
  if ( coreWindow.ptr_ )
  {
LABEL_8:
    coreWindowInterop.ptr_ = 0LL;
    if ( ptr->QueryInterface(ptr, &GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f, (void **)&coreWindowInterop.ptr_) >= 0 )
    {
      window[0] = 0LL;
      if ( coreWindowInterop.ptr_->get_WindowHandle(coreWindowInterop.ptr_, window) >= 0 )
        v0 = (unsigned int)window[0];
    }
    v4 = coreWindowInterop.ptr_;
    if ( coreWindowInterop.ptr_ )
    {
      coreWindowInterop.ptr_ = 0LL;
      v4->Release(v4);
    }
    ptr = coreWindow.ptr_;
  }
  if ( ptr )
  {
    coreWindow.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v0;
}
