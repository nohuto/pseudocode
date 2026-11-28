/*
 * XREFs of ?_LoadRequest@CAuthenticationManager@@AEAAJXZ @ 0x1801FB974
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1801FB530 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18000F588 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006180C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_18006180C.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAuthenticationManager::_LoadRequest(CAuthenticationManager *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszTargetService; // r14
  wchar_t *pszStringData; // rax
  int ActivationFactory; // edi
  const wchar_t *cchStringData; // rbx
  HSTRING__ *hstr; // rbx
  ITaskService *ptr; // rdi
  Microsoft::WRL::Details::Dummy v8; // r8
  __int64 v9; // rax
  __int64 v10; // rbx
  Microsoft::WRL::Details::Dummy v11; // r8
  __int64 v12; // rax
  Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest *v13; // rbx
  Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory> spFactory; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v16; // [rsp+40h] [rbp-31h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszRegistryUrl; // [rsp+48h] [rbp-29h] BYREF
  __int64 v18; // [rsp+60h] [rbp-11h]
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+68h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+88h] [rbp+17h] BYREF

  p_spszTargetService = &this->_spszTargetService;
  pszStringData = this->_spszTargetService._pszStringData;
  ActivationFactory = 0;
  if ( !pszStringData || !*pszStringData || !this->_spTicketRequest.ptr_ )
  {
    v16.ptr_ = 0LL;
    spszRegistryUrl._cchStringData = 0LL;
    spszRegistryUrl._cchStringDataCapacity = 0LL;
    v18 = 0LL;
    cchStringData = L"windowssearch.com";
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszRegistryUrl._cchStringData,
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                L"SearchAuthSignIn") >= 0 )
      cchStringData = (const wchar_t *)spszRegistryUrl._cchStringData;
    ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          p_spszTargetService,
                          cchStringData,
                          0xFFFFFFFFFFFFFFFFuLL);
    if ( ActivationFactory >= 0 )
    {
      v19.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v19,
        RuntimeClass_Windows_Security_Authentication_OnlineId_OnlineIdServiceTicketRequest,
        0x46u,
        0x45u);
      hstr = v19.hstr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      ActivationFactory = RoGetActivationFactory(hstr, &GUID_bebb0a08_9e73_4077_9614_08614c0bc245, &v16);
      if ( ActivationFactory >= 0 )
      {
        ptr = v16.ptr_;
        spFactory.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFactory);
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &v19,
          (const wchar_t **)&CAuthenticationManager::c_pszAuthPolicy,
          v8);
        v10 = *(_QWORD *)(v9 + 24);
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, p_spszTargetService, v11);
        ActivationFactory = ((__int64 (__fastcall *)(ITaskService *, _QWORD, __int64, Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory> *))ptr->Invoke)(
                              ptr,
                              *(_QWORD *)(v12 + 24),
                              v10,
                              &spFactory);
        if ( ActivationFactory >= 0 )
        {
          v13 = (Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest *)spFactory.ptr_;
          if ( this->_spTicketRequest.ptr_ != (Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest *)spFactory.ptr_ )
          {
            if ( spFactory.ptr_ )
              spFactory.ptr_->AddRef(spFactory.ptr_);
            spszRegistryUrl._pszStringData = (wchar_t *)this->_spTicketRequest.ptr_;
            this->_spTicketRequest.ptr_ = v13;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszRegistryUrl);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFactory);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszRegistryUrl._cchStringData);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  return (unsigned int)ActivationFactory;
}
