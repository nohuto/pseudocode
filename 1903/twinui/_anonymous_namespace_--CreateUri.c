/*
 * XREFs of _anonymous_namespace_::CreateUri @ 0x180450518
 * Callers:
 *     ?DoUriLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800C7940 (-DoUriLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Inte.c)
 *     _anonymous_namespace_::CreateLongPressUri @ 0x1804502CC (_anonymous_namespace_--CreateLongPressUri.c)
 *     _anonymous_namespace_::CreateQuickNoteUri @ 0x18045038C (_anonymous_namespace_--CreateQuickNoteUri.c)
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x180450458 (_anonymous_namespace_--CreateScreenClipUri.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::CreateUri(
        wchar_t *uriString,
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *uri)
{
  HRESULT v3; // eax
  Microsoft::WRL::Details::Dummy v4; // r8
  unsigned int v5; // ebx
  unsigned int v6; // edx
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // rdi
  __int64 v8; // rax
  __int64 v9; // rbx
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> uriFactory; // [rsp+20h] [rbp-40h] BYREF
  wchar_t *strRef[2]; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  strRef[1] = (wchar_t *)-2LL;
  strRef[0] = uriString;
  uriFactory.ptr_ = 0LL;
  v13.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v13, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v13.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&uriFactory);
  v5 = v3;
  v13.hstr_ = 0LL;
  if ( v3 >= 0 )
  {
    ptr = uriFactory.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, (const wchar_t **)strRef, v4);
    v9 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(uri);
    v3 = ptr->CreateUri(ptr, *(HSTRING__ **)(v9 + 24), (Windows::Foundation::IUriRuntimeClass **)uri);
    v5 = v3;
    v13.hstr_ = 0LL;
    if ( v3 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 66;
  }
  else
  {
    v6 = 65;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uriFactory);
  return v5;
}
