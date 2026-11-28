/*
 * XREFs of ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18041B890
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x180119880 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180117E5C (-AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18041B5D8 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetTargetViewPreference(
        const wchar_t *pszAppUserModelId,
        const wchar_t *pszProtocol,
        APPLICATION_VIEW_SIZE_PREFERENCE *pViewSizePreference)
{
  int AppProgIdForProtocol; // ebx
  IQueryAssociations *v7; // rdx
  IAssociationArray *ptr; // rbx
  Microsoft::WRL::ComPtr<IAssociationArray> spProgId; // [rsp+30h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+38h] [rbp-18h] BYREF
  unsigned int dwViewSizePreference; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAssociationElement> spVerb; // [rsp+88h] [rbp+38h] BYREF

  *pViewSizePreference = AVSP_DEFAULT;
  memset(&spszProgId, 0, sizeof(spszProgId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
  spszProgId._cchStringData = -1LL;
  spszProgId._cchStringDataCapacity = -1LL;
  AppProgIdForProtocol = ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                           pszAppUserModelId,
                           pszProtocol,
                           &spszProgId._pszStringData);
  if ( AppProgIdForProtocol >= 0 )
  {
    spProgId.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProgId);
    AppProgIdForProtocol = AssocCreateAndInit(spszProgId._pszStringData, v7, (void **)&spProgId.ptr_);
    if ( AppProgIdForProtocol >= 0 )
    {
      spVerb.ptr_ = 0LL;
      ptr = spProgId.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVerb);
      AppProgIdForProtocol = ptr->QueryObject(
                               ptr,
                               AQVO_SHELLVERB_ELEMENT,
                               L"open",
                               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                               (void **)&spVerb.ptr_);
      if ( AppProgIdForProtocol >= 0 )
      {
        AppProgIdForProtocol = spVerb.ptr_->QueryDword(
                                 spVerb.ptr_,
                                 AQN_NAMED_VALUE,
                                 L"DesiredInitialViewState",
                                 &dwViewSizePreference);
        if ( AppProgIdForProtocol >= 0 )
          *pViewSizePreference = dwViewSizePreference;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVerb);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProgId);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
  return (unsigned int)AppProgIdForProtocol;
}
