/*
 * XREFs of ?CloneUri@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180158104
 * Callers:
 *     ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x18015FAE8 (-RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> *__fastcall CloneUri(
        Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> *result,
        Windows::Foundation::IUriRuntimeClass *uri)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  Microsoft::WRL::Wrappers::HString originalUriString; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+28h] [rbp-48h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> uriFactory; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> *v12; // [rsp+40h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  v11 = -2LL;
  v12 = result;
  v9 = 0;
  WindowsDeleteString(0LL);
  originalUriString.hstr_ = 0LL;
  v4 = uri->get_RawUri(uri, (HSTRING__ **)&originalUriString);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x69u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
    __debugbreak();
  }
  uriFactory.ptr_ = 0LL;
  v13.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v13, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v13.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&uriFactory);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x6Cu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v5);
  v13.hstr_ = 0LL;
  result->ptr_ = 0LL;
  v9 = 1;
  v6 = uriFactory.ptr_->CreateUri(
         uriFactory.ptr_,
         originalUriString.hstr_,
         (Windows::Foundation::IUriRuntimeClass **)result);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x6Fu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uriFactory);
  WindowsDeleteString(originalUriString.hstr_);
  return result;
}
