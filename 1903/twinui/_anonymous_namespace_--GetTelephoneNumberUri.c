/*
 * XREFs of _anonymous_namespace_::GetTelephoneNumberUri @ 0x18011CFB8
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone @ 0x18011CBE0 (_anonymous_namespace_--CastCallTelephone.c)
 *     _anonymous_namespace_::ShellExecuteCallTelephone @ 0x18011E2A0 (_anonymous_namespace_--ShellExecuteCallTelephone.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::GetTelephoneNumberUri(
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pActivatedEventArgs,
        wchar_t **ppszUri)
{
  int v4; // ebx
  Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs *ptr; // rbx
  Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs *v6; // rbx
  PCWSTR StringRawBuffer; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUri; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs> spCallActivatedEventArgs; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::Wrappers::HString strPhoneNumber; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::Wrappers::HString strServiceId; // [rsp+70h] [rbp+30h] BYREF

  *ppszUri = 0LL;
  spCallActivatedEventArgs.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallActivatedEventArgs);
  v4 = pActivatedEventArgs->QueryInterface(
         pActivatedEventArgs,
         &GUID_c2df14c7_30eb_41c6_b3bc_5b1694f9dab3,
         (void **)&spCallActivatedEventArgs);
  if ( v4 >= 0 )
  {
    ptr = spCallActivatedEventArgs.ptr_;
    strServiceId.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    strServiceId.hstr_ = 0LL;
    v4 = ptr->get_ServiceId(ptr, &strServiceId.hstr_);
    if ( v4 >= 0 )
    {
      v6 = spCallActivatedEventArgs.ptr_;
      strPhoneNumber.hstr_ = 0LL;
      WindowsDeleteString(0LL);
      strPhoneNumber.hstr_ = 0LL;
      v4 = v6->get_ServiceUserId(v6, &strPhoneNumber.hstr_);
      if ( v4 >= 0 )
      {
        memset(&spszUri, 0, sizeof(spszUri));
        StringRawBuffer = WindowsGetStringRawBuffer(strPhoneNumber.hstr_, 0LL);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               &spszUri,
               (wchar_t *)L"tel:%s",
               StringRawBuffer);
        if ( v4 >= 0 )
        {
          *ppszUri = spszUri._pszStringData;
          memset(&spszUri, 0, sizeof(spszUri));
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUri);
      }
      WindowsDeleteString(strPhoneNumber.hstr_);
    }
    WindowsDeleteString(strServiceId.hstr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallActivatedEventArgs);
  return (unsigned int)v4;
}
