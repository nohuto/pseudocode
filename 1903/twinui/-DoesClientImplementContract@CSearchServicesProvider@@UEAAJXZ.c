/*
 * XREFs of ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x180373E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180084B0C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1800A4C8C (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x180374070 (-s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 */

__int64 __fastcall CSearchServicesProvider::DoesClientImplementContract(CSearchServicesProvider *this)
{
  unsigned int v1; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> sper; // [rsp+58h] [rbp+18h] BYREF

  v1 = 0;
  if ( (int)CallerIdentity::GetCallingProcessType((PROCESS_UICONTEXT *)&sper) < 0 || LODWORD(sper.ptr_) != 2 )
  {
    memset(&spszAppId, 0, sizeof(spszAppId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    spszAppId._cchStringData = -1LL;
    spszAppId._cchStringDataCapacity = -1LL;
    if ( (int)CallerIdentity::GetCallingProcessAppId(&spszAppId._pszStringData) >= 0 )
    {
      sper.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sper);
      LOBYTE(v1) = s_GetExtensionRegistrationByAppId(spszAppId._pszStringData, &sper.ptr_) < 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sper);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  }
  return v1;
}
