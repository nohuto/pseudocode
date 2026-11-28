/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics_::call__lambda_989713f729100f7668171c0d8cde5193__&___ptr64_ @ 0x18022A74C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_bb4462fc05365c1af6cd4414d39a9e17__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___::_Do_call @ 0x180029050 (std--_Func_impl_no_alloc__lambda_bb4462fc05365c1af6cd4414d39a9e17__winrt--Windows--_ea_180029050.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180012472 (WINRT_InterlockedPushEntrySList.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x18005DED4 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005EF44 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180063E8C (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@winrt@@YA?AUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x18022AA78 (--$get_activation_factory@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Wind.c)
 *     ?GetDefaultSignInAccountAsync@?$consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@3@XZ @ 0x18022B3CC (-GetDefaultSignInAccountAsync@-$consume_Windows_Internal_Security_Authentication_Web_ITokenBroke.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry_winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics_::call__lambda_989713f729100f7668171c0d8cde5193______ptr64_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  winrt::impl *v4; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl **v6; // rcx
  winrt::impl *v8; // [rsp+20h] [rbp-60h] BYREF
  __int64 v9; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v10[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v10[2] = -2LL;
  v10[3] = &qword_180347418;
  _InterlockedIncrement64(&qword_180347418);
  if ( winrt::impl::factory_storage<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::factory )
  {
    winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
      &winrt::impl::factory_storage<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::factory,
      a2);
    _InterlockedDecrement64(&qword_180347418);
  }
  else
  {
    _InterlockedDecrement64(&qword_180347418);
    v10[0] = L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal";
    v10[1] = 64LL;
    winrt::param::hstring::hstring(string, (__int64)v10);
    winrt::get_activation_factory<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>(
      &v8,
      string);
    v3 = *winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(
            (void (__fastcall ****)(_QWORD, void *, __int64 *))&v8,
            &v9);
    if ( v9 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v9);
    if ( v3 )
    {
      v10[4] = &qword_180347418;
      _InterlockedIncrement64(&qword_180347418);
      v4 = v8;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::factory,
             (signed __int64)v8,
             0LL) )
      {
        v6 = &v8;
      }
      else
      {
        v8 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v4);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_180347420);
        v6 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::factory;
      }
      winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
        v6,
        a2);
      _InterlockedDecrement64(&qword_180347418);
    }
    else
    {
      winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
        &v8,
        a2);
    }
    if ( v8 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v8);
  }
  return a2;
}
