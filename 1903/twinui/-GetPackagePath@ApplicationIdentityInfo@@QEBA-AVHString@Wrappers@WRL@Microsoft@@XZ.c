/*
 * XREFs of ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18018FFE4
 * Callers:
 *     ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180190350 (-GetProcessPath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801491A8 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18018E3BC (--$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA-AV-$unique_ptr.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::WRL::Wrappers::HString *__fastcall ApplicationIdentityInfo::GetPackagePath(
        ApplicationIdentityInfo *this,
        Microsoft::WRL::Wrappers::HString *result)
{
  Microsoft::WRL::Details::Dummy v4; // r8
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  wchar_t *m_ptr; // rbx
  HRESULT v8; // eax
  HSTRING__ *v9; // rbx
  HRESULT v10; // eax
  Windows::Internal::StateRepository::IUser *ptr; // rbx
  HRESULT v12; // eax
  Windows::Internal::StateRepository::IPackageLocationStatics *v13; // rbx
  HRESULT v14; // eax
  _TOKEN_USER *value; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageLocationStatics> packageLocationStatics; // [rsp+40h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IUser> user; // [rsp+48h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IUserStatics> spUserStatics; // [rsp+50h] [rbp-41h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > userSid; // [rsp+58h] [rbp-39h] BYREF
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER> > tokenInfo; // [rsp+60h] [rbp-31h] BYREF
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER> > resulta; // [rsp+68h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+70h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+88h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v25; // [rsp+A8h] [rbp+17h] BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  strRef._cchStringData = -2LL;
  strRef._cchStringDataCapacity = (unsigned __int64)result;
  wil::details::GetTokenInfoWrap<_TOKEN_USER,wil::err_exception_policy,0>(&resulta, result);
  tokenInfo.__ptr_.__value_ = 0LL;
  if ( !ConvertSidToStringSidW(resulta.__ptr_.__value_->User.Sid, (LPWSTR *)&tokenInfo) )
  {
    wil::details::in1diag3::_Throw_GetLastError(retaddr, 0x8Au, "shell\\twinui\\centennial\\centennialactivation.cpp");
    __debugbreak();
  }
  strRef._pszStringData = (wchar_t *)tokenInfo.__ptr_.__value_;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, &strRef, v4);
  userSid.m_ptr = 0LL;
  v24.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v24,
    RuntimeClass_Windows_Internal_StateRepository_User,
    0x26u,
    0x25u);
  hstr = v24.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&userSid);
  ActivationFactory = RoGetActivationFactory(hstr, &GUID_b07904dd_31f6_452c_a738_fa5a2fda337b, &userSid);
  if ( ActivationFactory < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x8Eu,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      ActivationFactory);
  spUserStatics.ptr_ = 0LL;
  m_ptr = userSid.m_ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUserStatics);
  v8 = (*(__int64 (__fastcall **)(wchar_t *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IUserStatics> *))(*(_QWORD *)m_ptr + 80LL))(
         m_ptr,
         v25.hstr_,
         &spUserStatics);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x90u, "shell\\twinui\\centennial\\centennialactivation.cpp", v8);
    __debugbreak();
  }
  user.ptr_ = 0LL;
  packageLocationStatics.ptr_ = 0LL;
  v24.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v24,
    RuntimeClass_Windows_Internal_StateRepository_PackageLocation,
    0x31u,
    0x30u);
  v9 = v24.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&user);
  v10 = RoGetActivationFactory(v9, &GUID_b8c8be3c_3a39_4e73_b4ba_c70d91d1b8ea, &user);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x95u, "shell\\twinui\\centennial\\centennialactivation.cpp", v10);
  ptr = user.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packageLocationStatics);
  v12 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IUser *, Windows::Internal::StateRepository::IUserStatics *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageLocationStatics> *))ptr->SetUserSidAsSecurityIdentifier)(
          ptr,
          spUserStatics.ptr_,
          this->m_aumid.hstr_,
          &packageLocationStatics);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x96u, "shell\\twinui\\centennial\\centennialactivation.cpp", v12);
    __debugbreak();
  }
  result->hstr_ = 0LL;
  v13 = packageLocationStatics.ptr_;
  WindowsDeleteString(0LL);
  result->hstr_ = 0LL;
  v14 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IPackageLocationStatics *, Microsoft::WRL::Wrappers::HString *))v13->__vftable[1].GetByUserAndApplicationUserModelId)(
          v13,
          result);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x98u, "shell\\twinui\\centennial\\centennialactivation.cpp", v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packageLocationStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&user);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUserStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&userSid);
  v25.hstr_ = 0LL;
  if ( tokenInfo.__ptr_.__value_ )
    LocalFree(tokenInfo.__ptr_.__value_);
  value = resulta.__ptr_.__value_;
  resulta.__ptr_.__value_ = 0LL;
  if ( value )
    operator delete(value);
  return result;
}
