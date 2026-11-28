/*
 * XREFs of ??$call@AEAV_lambda_0b0890e3fa9dad8b110e7dc0e91d9cad_@@@?$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_0b0890e3fa9dad8b110e7dc0e91d9cad_@@@Z @ 0x180125DD0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_bb4462fc05365c1af6cd4414d39a9e17__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___::_Do_call @ 0x180270B50 (std--_Func_impl_no_alloc__lambda_bb4462fc05365c1af6cd4414d39a9e17__winrt--Windows--_ea_180270B50.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180125DB0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?GetDefaultSignInAccountAsync@?$consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@3@XZ @ 0x180125F60 (-GetDefaultSignInAccountAsync@-$consume_Windows_Internal_Security_Authentication_Web_ITokenBroke.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180140B74 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x18015E8C7 (WINRT_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@winrt@@YA?AUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180270540 (--$get_activation_factory@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Wind.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::call<_lambda_0b0890e3fa9dad8b110e7dc0e91d9cad_ &>(
        __int64 a1,
        __int64 a2)
{
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v5; // rax
  char v6; // si
  void (__fastcall ***v7)(_QWORD, __int64 *, _QWORD *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v9[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v8 = a2;
  v9[3] = &qword_180389828;
  _InterlockedIncrement64(&qword_180389828);
  if ( `winrt::impl::call_factory<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics,_lambda_0b0890e3fa9dad8b110e7dc0e91d9cad_>'::`2'::factory )
  {
    winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
      &`winrt::impl::call_factory<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics,_lambda_0b0890e3fa9dad8b110e7dc0e91d9cad_>'::`2'::factory,
      a2);
    _InterlockedDecrement64(&qword_180389828);
    return a2;
  }
  _InterlockedDecrement64(&qword_180389828);
  v9[1] = L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal";
  v9[2] = 64LL;
  winrt::param::hstring::hstring(string);
  winrt::get_activation_factory<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>(
    &v7,
    string);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  if ( v7 )
  {
    v9[0] = 0LL;
    (**v7)(v7, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, v9);
    v5 = v9[0];
    v8 = v9[0];
    if ( v9[0] )
    {
      v6 = 1;
      goto LABEL_7;
    }
  }
  else
  {
    v5 = 0LL;
    v8 = 0LL;
  }
  v6 = 0;
LABEL_7:
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
  if ( v6 )
  {
    v9[4] = &qword_180389828;
    _InterlockedIncrement64(&qword_180389828);
    v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics,_lambda_0b0890e3fa9dad8b110e7dc0e91d9cad_>'::`2'::factory,
            (signed __int64)v7,
            0LL) )
    {
      v7 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180389830);
      v4 = 0LL;
    }
    winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
      &`winrt::impl::call_factory<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics,_lambda_0b0890e3fa9dad8b110e7dc0e91d9cad_>'::`2'::factory,
      a2);
    _InterlockedDecrement64(&qword_180389828);
  }
  else
  {
    winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
      &v7,
      a2);
  }
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v7);
  return a2;
}
