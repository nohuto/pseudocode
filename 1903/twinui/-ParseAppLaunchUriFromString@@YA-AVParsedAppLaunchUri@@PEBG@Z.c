/*
 * XREFs of ?ParseAppLaunchUriFromString@@YA?AVParsedAppLaunchUri@@PEBG@Z @ 0x1801951E0
 * Callers:
 *     ?Execute@PackagedApplicationExecuteCommand@@UEAAJXZ @ 0x180193620 (-Execute@PackagedApplicationExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseFromUri@ParsedAppLaunchUri@@SA?AV1@PEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180195370 (-ParseFromUri@ParsedAppLaunchUri@@SA-AV1@PEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
ParsedAppLaunchUri *__fastcall ParseAppLaunchUriFromString(ParsedAppLaunchUri *result, wchar_t *appUri)
{
  HRESULT v3; // eax
  Microsoft::WRL::Details::Dummy v4; // r8
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> *ptr; // rdi
  __int64 v6; // rax
  __int64 v7; // rbx
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v10; // [rsp+28h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> factory; // [rsp+30h] [rbp-21h]
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> > v12; // [rsp+38h] [rbp-19h] BYREF
  wchar_t *strRef[5]; // [rsp+40h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+68h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  strRef[1] = (wchar_t *)-2LL;
  strRef[3] = (wchar_t *)result;
  strRef[0] = appUri;
  LODWORD(factory.ptr_) = 0;
  v10.ptr_ = 0LL;
  v12.ptr_ = 0LL;
  v14.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v14, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v14.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&v12);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x67u, "shell\\twinui\\centennial\\appexecutionuri.cpp", v3);
  v14.hstr_ = 0LL;
  ptr = v12.ptr_;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const wchar_t **)strRef, v4);
  v7 = v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v8 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> *, _QWORD, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))ptr->ptr_[6].__vftable)(
         ptr,
         *(_QWORD *)(v7 + 24),
         &v10);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x68u, "shell\\twinui\\centennial\\appexecutionuri.cpp", v8);
  v14.hstr_ = 0LL;
  ParsedAppLaunchUri::ParseFromUri(result, (Windows::Foundation::IUriRuntimeClass *)v10.ptr_);
  LODWORD(factory.ptr_) = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return result;
}
