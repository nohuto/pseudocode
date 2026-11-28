/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::System::User_winrt::Windows::System::IUserStatics_::call__lambda_5bd2bca34659622d85725ebf5677d2c5__&_ @ 0x1800825C8
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180083230 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x18001265D (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x180035B28 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004FEE4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180054D80 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UIUserStatics@System@Windows@winrt@@@winrt@@YA?AUIUserStatics@System@Windows@0@AEBUhstring@param@0@@Z @ 0x180082F28 (--$get_activation_factory@UIUserStatics@System@Windows@winrt@@@winrt@@YA-AUIUserStatics@System@W.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x180084A7C (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::impl::factory_cache_entry_winrt::Windows::System::User_winrt::Windows::System::IUserStatics_::call__lambda_5bd2bca34659622d85725ebf5677d2c5____(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  bool v4; // di
  winrt::impl *v5; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl **v7; // rcx
  winrt::impl *v9; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v11[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v11[2] = -2LL;
  v10 = a2;
  v11[3] = &qword_1803836A8;
  _InterlockedIncrement64(&qword_1803836A8);
  if ( winrt::impl::factory_storage<winrt::Windows::System::User,winrt::Windows::System::IUserStatics>::factory )
  {
    winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
      &winrt::impl::factory_storage<winrt::Windows::System::User,winrt::Windows::System::IUserStatics>::factory,
      a2);
    _InterlockedDecrement64(&qword_1803836A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803836A8);
    v11[0] = L"Windows.System.User";
    v11[1] = 19LL;
    winrt::param::hstring::hstring(string, (__int64)v11);
    winrt::get_activation_factory<winrt::Windows::System::IUserStatics>(&v9, string);
    v3 = 0LL;
    v10 = 0LL;
    if ( v9 )
    {
      (**(void (__fastcall ***)(winrt::impl *, void *, __int64 *))v9)(
        v9,
        &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value,
        &v10);
      v3 = v10;
    }
    v4 = v3 != 0;
    if ( v3 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v10);
    if ( v4 )
    {
      v11[4] = &qword_1803836A8;
      _InterlockedIncrement64(&qword_1803836A8);
      v5 = v9;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::System::User,winrt::Windows::System::IUserStatics>::factory,
             (signed __int64)v9,
             0LL) )
      {
        v7 = &v9;
      }
      else
      {
        v9 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v5);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_1803836B0);
        v7 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::System::User,winrt::Windows::System::IUserStatics>::factory;
      }
      winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
        v7,
        a2);
      _InterlockedDecrement64(&qword_1803836A8);
    }
    else
    {
      winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
        &v9,
        a2);
    }
    if ( v9 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v9);
  }
  return a2;
}
