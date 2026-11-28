/*
 * XREFs of _anonymous_namespace_::CastCallTelephone @ 0x18011CBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_c0bf179e7d706448da468ee666445fd9___ @ 0x18011C0D0 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Window.c)
 *     _anonymous_namespace_::GetTelephoneNumberUri @ 0x18011CFB8 (_anonymous_namespace_--GetTelephoneNumberUri.c)
 */

__int64 __fastcall anonymous_namespace_::CastCallTelephone(
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pActivatedEventArgs,
        Windows::ApplicationModel::Activation::IActivatedEventArgs **ppCastedEventArgs)
{
  int TelephoneNumberUri; // ebx
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // rbx
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  HRESULT v8; // edx
  _APTTYPE v9; // ecx
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> spUri; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> spUriFactory; // [rsp+28h] [rbp-58h] BYREF
  wchar_t *strRef; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUri; // [rsp+38h] [rbp-48h] BYREF
  Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_c0bf179e7d706448da468ee666445fd9> dwCallingContext; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+58h] [rbp-28h] BYREF

  *ppCastedEventArgs = 0LL;
  memset(&spszUri, 0, sizeof(spszUri));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUri);
  spszUri._cchStringData = -1LL;
  spszUri._cchStringDataCapacity = -1LL;
  TelephoneNumberUri = anonymous_namespace_::GetTelephoneNumberUri(pActivatedEventArgs, &spszUri._pszStringData);
  if ( TelephoneNumberUri >= 0 )
  {
    spUriFactory.ptr_ = 0LL;
    v16.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v16, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
    TelephoneNumberUri = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                           v16.hstr_,
                           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&spUriFactory);
    if ( TelephoneNumberUri >= 0 )
    {
      spUri.ptr_ = 0LL;
      ptr = spUriFactory.ptr_;
      strRef = spszUri._pszStringData;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUri);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const wchar_t **)&strRef, v6);
      TelephoneNumberUri = ptr->CreateUri(ptr, *(HSTRING__ **)(v7 + 24), &spUri.ptr_);
      if ( TelephoneNumberUri >= 0 )
      {
        strRef = (wchar_t *)spUri.ptr_;
        dwCallingContext.tParam1 = (Windows::Foundation::IUriRuntimeClass **)&strRef;
        TelephoneNumberUri = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_c0bf179e7d706448da468ee666445fd9___(
                               v9,
                               v8,
                               ppCastedEventArgs,
                               &dwCallingContext);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUri);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUriFactory);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUri);
  return (unsigned int)TelephoneNumberUri;
}
