/*
 * XREFs of _anonymous_namespace_::ShellExecuteCallTelephone @ 0x1800FC5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _anonymous_namespace_::GetTelephoneNumberUri @ 0x1800FB298 (_anonymous_namespace_--GetTelephoneNumberUri.c)
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x1800FCE9C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 */

__int64 __fastcall anonymous_namespace_::ShellExecuteCallTelephone(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  int TelephoneNumberUri; // ebx
  PCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+28h] [rbp-18h]
  __int64 v6; // [rsp+30h] [rbp-10h]
  void *ppv; // [rsp+60h] [rbp+20h] BYREF

  pszPath = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v5 = -1LL;
  v6 = -1LL;
  TelephoneNumberUri = anonymous_namespace_::GetTelephoneNumberUri(a1, &pszPath);
  if ( TelephoneNumberUri >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    TelephoneNumberUri = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( TelephoneNumberUri >= 0 )
      TelephoneNumberUri = anonymous_namespace_::s_ExecuteUriScheme((unsigned __int16 *)pszPath);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)TelephoneNumberUri;
}
