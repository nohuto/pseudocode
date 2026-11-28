/*
 * XREFs of _anonymous_namespace_::ShellExecuteCallTelephone @ 0x18011E2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _anonymous_namespace_::GetTelephoneNumberUri @ 0x18011CFB8 (_anonymous_namespace_--GetTelephoneNumberUri.c)
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18011EB6C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 */

__int64 __fastcall anonymous_namespace_::ShellExecuteCallTelephone(
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pActivatedEventArgs,
        Windows::ApplicationModel::Actions::IActionActivationInfo *pActivationInfo)
{
  int TelephoneNumberUri; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUri; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+60h] [rbp+20h] BYREF

  memset(&spszUri, 0, sizeof(spszUri));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUri);
  spszUri._cchStringData = -1LL;
  spszUri._cchStringDataCapacity = -1LL;
  TelephoneNumberUri = anonymous_namespace_::GetTelephoneNumberUri(pActivatedEventArgs, &spszUri._pszStringData);
  if ( TelephoneNumberUri >= 0 )
  {
    spShellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
    TelephoneNumberUri = SHCreateItemFromParsingName(
                           spszUri._pszStringData,
                           0LL,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&spShellItem.ptr_);
    if ( TelephoneNumberUri >= 0 )
      TelephoneNumberUri = anonymous_namespace_::s_ExecuteUriScheme(
                             spszUri._pszStringData,
                             spShellItem.ptr_,
                             pActivationInfo);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUri);
  return (unsigned int)TelephoneNumberUri;
}
