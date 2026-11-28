/*
 * XREFs of ??$call@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@2@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@Z @ 0x1802494A0
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180249980 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180012931 (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180059DD8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x18005EBD0 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$?RAEAUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_ca475a797f01da32d2f93fb1440880e9_@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@AEAUIWebTokenRequestFactory@234567@@Z @ 0x180249260 (--$-RAEAUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_ca475a.c)
 *     ??$?RAEBUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_ca475a797f01da32d2f93fb1440880e9_@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@AEBUIWebTokenRequestFactory@234567@@Z @ 0x18024929C (--$-RAEBUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_ca475a.c)
 *     ??$get_activation_factory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x180249710 (--$get_activation_factory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winr.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::call<_lambda_ca475a797f01da32d2f93fb1440880e9_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  bool v6; // si
  winrt::impl *v7; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl *v10; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v12[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v12[2] = -2LL;
  v11 = a2;
  v12[3] = &qword_180388A08;
  _InterlockedIncrement64(&qword_180388A08);
  if ( winrt::impl::factory_storage<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::factory )
  {
    _lambda_ca475a797f01da32d2f93fb1440880e9_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory const &>(
      a3,
      a2);
    _InterlockedDecrement64(&qword_180388A08);
  }
  else
  {
    _InterlockedDecrement64(&qword_180388A08);
    v12[0] = L"Windows.Security.Authentication.Web.Core.WebTokenRequest";
    v12[1] = 56LL;
    winrt::param::hstring::hstring(string, (__int64)v12);
    winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>(
      &v10,
      string);
    v5 = 0LL;
    v11 = 0LL;
    if ( v10 )
    {
      (**(void (__fastcall ***)(winrt::impl *, void *, __int64 *))v10)(
        v10,
        &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value,
        &v11);
      v5 = v11;
    }
    v6 = v5 != 0;
    if ( v5 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v11);
    if ( v6 )
    {
      v12[4] = &qword_180388A08;
      _InterlockedIncrement64(&qword_180388A08);
      v7 = v10;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::factory,
             (signed __int64)v10,
             0LL) )
      {
        _lambda_ca475a797f01da32d2f93fb1440880e9_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory &>(
          a3,
          a2,
          (int)&v10);
      }
      else
      {
        v10 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v7);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_180388A10);
        _lambda_ca475a797f01da32d2f93fb1440880e9_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory const &>(
          a3,
          a2);
      }
      _InterlockedDecrement64(&qword_180388A08);
    }
    else
    {
      _lambda_ca475a797f01da32d2f93fb1440880e9_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory &>(
        a3,
        a2,
        (int)&v10);
    }
    if ( v10 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v10);
  }
  return a2;
}
