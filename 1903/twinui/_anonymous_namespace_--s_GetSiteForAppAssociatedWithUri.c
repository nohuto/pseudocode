/*
 * XREFs of _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x18011EC80
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18011EB6C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x180119880 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     GetAppIdFromProgId @ 0x18041BA94 (GetAppIdFromProgId.c)
 */

__int64 __fastcall anonymous_namespace_::s_GetSiteForAppAssociatedWithUri(
        HSTRING__ *pszUri,
        Windows::ApplicationModel::Actions::IActionActivationInfo *pActivationInfo,
        IUnknown **ppunkSiteForExec)
{
  int AppIdFromProgId; // ebx
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // rbx
  Microsoft::WRL::Details::Dummy v8; // r8
  __int64 v9; // rax
  Windows::Foundation::IUriRuntimeClass *v10; // rbx
  IApplicationAssociationRegistrationInternal *v11; // rbx
  PCWSTR StringRawBuffer; // rax
  Windows::ApplicationModel::Actions::IMainWindowActivationInfo *v13; // rbx
  const wchar_t *v14; // rax
  Microsoft::WRL::Wrappers::HString strUriScheme; // [rsp+30h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IMainWindowActivationInfo> spMainWindowActivationInfo; // [rsp+38h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HString strAppUserModelId; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> spUri; // [rsp+48h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal> spApplicationAssociationRegistration; // [rsp+50h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> spUriFactory; // [rsp+58h] [rbp-1h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+60h] [rbp+7h] BYREF
  HSTRING__ *activatableClassId; // [rsp+78h] [rbp+1Fh]

  strUriScheme.hstr_ = pszUri;
  spApplicationAssociationRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spApplicationAssociationRegistration);
  AppIdFromProgId = SHCreateAssociationRegistration(
                      &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
                      (void **)&spApplicationAssociationRegistration.ptr_);
  if ( AppIdFromProgId >= 0 )
  {
    spUriFactory.ptr_ = 0LL;
    activatableClassId = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&spszProgId,
      RuntimeClass_Windows_Foundation_Uri,
      0x17u,
      0x16u);
    AppIdFromProgId = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                        activatableClassId,
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&spUriFactory);
    if ( AppIdFromProgId >= 0 )
    {
      ptr = spUriFactory.ptr_;
      spUri.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUri);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        (Microsoft::WRL::Wrappers::HStringReference *)&spszProgId,
        (const wchar_t **)&strUriScheme,
        v8);
      AppIdFromProgId = ptr->CreateUri(ptr, *(HSTRING__ **)(v9 + 24), &spUri.ptr_);
      if ( AppIdFromProgId >= 0 )
      {
        v10 = spUri.ptr_;
        strUriScheme.hstr_ = 0LL;
        WindowsDeleteString(0LL);
        strUriScheme.hstr_ = 0LL;
        AppIdFromProgId = v10->get_SchemeName(v10, &strUriScheme.hstr_);
        if ( AppIdFromProgId >= 0 )
        {
          v11 = spApplicationAssociationRegistration.ptr_;
          memset(&spszProgId, 0, sizeof(spszProgId));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
          spszProgId._cchStringData = -1LL;
          spszProgId._cchStringDataCapacity = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(strUriScheme.hstr_, 0LL);
          AppIdFromProgId = v11->QueryCurrentDefault(
                              v11,
                              StringRawBuffer,
                              AT_URLPROTOCOL,
                              AL_EFFECTIVE,
                              &spszProgId._pszStringData);
          if ( AppIdFromProgId >= 0 )
          {
            strAppUserModelId.hstr_ = 0LL;
            WindowsDeleteString(0LL);
            strAppUserModelId.hstr_ = 0LL;
            AppIdFromProgId = GetAppIdFromProgId(spszProgId._pszStringData, &strAppUserModelId.hstr_);
            if ( AppIdFromProgId >= 0 )
            {
              spMainWindowActivationInfo.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMainWindowActivationInfo);
              AppIdFromProgId = pActivationInfo->QueryInterface(
                                  pActivationInfo,
                                  &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a,
                                  (void **)&spMainWindowActivationInfo);
              if ( AppIdFromProgId >= 0 )
              {
                v13 = spMainWindowActivationInfo.ptr_;
                v14 = WindowsGetStringRawBuffer(strAppUserModelId.hstr_, 0LL);
                AppIdFromProgId = GetMainWindowViewPreferenceSite(v13, (const wchar_t *)pszUri, v14, ppunkSiteForExec);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMainWindowActivationInfo);
            }
            WindowsDeleteString(strAppUserModelId.hstr_);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
        }
        WindowsDeleteString(strUriScheme.hstr_);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUri);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUriFactory);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spApplicationAssociationRegistration);
  return (unsigned int)AppIdFromProgId;
}
