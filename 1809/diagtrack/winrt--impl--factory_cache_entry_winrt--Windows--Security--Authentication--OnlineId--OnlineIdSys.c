/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator_winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics_::call__lambda_cffe2cc4779100cd37fa178911d0dd93__&___ptr64_ @ 0x1800D445C
 * Callers:
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D48F8 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180012472 (WINRT_InterlockedPushEntrySList.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x18005DED4 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005EF44 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180063E8C (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x180099028 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     ??$get_activation_factory@UIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1800D46A4 (--$get_activation_factory@UIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator_winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics_::call__lambda_cffe2cc4779100cd37fa178911d0dd93______ptr64_(
        __int64 a1,
        _QWORD *a2)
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
  v10[3] = &qword_180347338;
  _InterlockedIncrement64(&qword_180347338);
  if ( winrt::impl::factory_storage<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::factory )
  {
    winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
      &winrt::impl::factory_storage<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::factory,
      a2);
    _InterlockedDecrement64(&qword_180347338);
  }
  else
  {
    _InterlockedDecrement64(&qword_180347338);
    v10[0] = L"Windows.Security.Authentication.OnlineId.OnlineIdSystemAuthenticator";
    v10[1] = 68LL;
    winrt::param::hstring::hstring(string, (__int64)v10);
    winrt::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>(
      &v8,
      string);
    v3 = *winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(
            (void (__fastcall ****)(_QWORD, void *, __int64 *))&v8,
            &v9);
    if ( v9 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v9);
    if ( v3 )
    {
      v10[4] = &qword_180347338;
      _InterlockedIncrement64(&qword_180347338);
      v4 = v8;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::factory,
             (signed __int64)v8,
             0LL) )
      {
        v6 = &v8;
      }
      else
      {
        v8 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v4);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_180347340);
        v6 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::factory;
      }
      winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
        v6,
        a2);
      _InterlockedDecrement64(&qword_180347338);
    }
    else
    {
      winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
        &v8,
        a2);
    }
    if ( v8 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v8);
  }
  return a2;
}
