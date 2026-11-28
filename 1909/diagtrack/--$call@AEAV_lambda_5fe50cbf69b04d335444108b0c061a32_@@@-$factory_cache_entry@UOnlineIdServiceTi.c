/*
 * XREFs of ??$call@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@Z @ 0x1800C7E2C
 * Callers:
 *     _lambda_96211a623d9e89c4b5a1202427949606_::operator() @ 0x18001E2FC (_lambda_96211a623d9e89c4b5a1202427949606_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180012931 (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180059DD8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x18005EBD0 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1800C819C (--$get_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security.c)
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUClientAttributes@Flighting@Internal@Windows@3@AEBUhstring@param@3@0@Z @ 0x1800C83AC (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::call<_lambda_5fe50cbf69b04d335444108b0c061a32_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  bool v6; // si
  winrt::impl *v7; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl **v9; // rcx
  winrt::impl *v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v13[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v13[2] = -2LL;
  v12 = a2;
  v13[3] = &qword_180388868;
  _InterlockedIncrement64(&qword_180388868);
  if ( winrt::impl::factory_storage<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::factory )
  {
    winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
      &winrt::impl::factory_storage<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::factory,
      a2,
      *a3,
      a3[1]);
    _InterlockedDecrement64(&qword_180388868);
  }
  else
  {
    _InterlockedDecrement64(&qword_180388868);
    v13[0] = L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest";
    v13[1] = 69LL;
    winrt::param::hstring::hstring(string, (__int64)v13);
    winrt::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>(
      &v11,
      string);
    v5 = 0LL;
    v12 = 0LL;
    if ( v11 )
    {
      (**(void (__fastcall ***)(winrt::impl *, void *, __int64 *))v11)(
        v11,
        &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value,
        &v12);
      v5 = v12;
    }
    v6 = v5 != 0;
    if ( v5 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v12);
    if ( v6 )
    {
      v13[4] = &qword_180388868;
      _InterlockedIncrement64(&qword_180388868);
      v7 = v11;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::factory,
             (signed __int64)v11,
             0LL) )
      {
        v9 = &v11;
      }
      else
      {
        v11 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v7);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_180388870);
        v9 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::factory;
      }
      winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
        v9,
        a2,
        *a3,
        a3[1]);
      _InterlockedDecrement64(&qword_180388868);
    }
    else
    {
      winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
        &v11,
        a2,
        *a3,
        a3[1]);
    }
    if ( v11 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v11);
  }
  return a2;
}
