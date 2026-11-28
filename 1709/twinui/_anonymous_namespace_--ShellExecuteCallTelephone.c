/*
 * XREFs of _anonymous_namespace_::ShellExecuteCallTelephone @ 0x18016C670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _anonymous_namespace_::GetTelephoneNumberUri @ 0x18016BE5C (_anonymous_namespace_--GetTelephoneNumberUri.c)
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18016CC9C (_anonymous_namespace_--s_ExecuteUriScheme.c)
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
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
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
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUri);
  return (unsigned int)TelephoneNumberUri;
}
