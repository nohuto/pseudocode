/*
 * XREFs of ??$call@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@Z @ 0x1800D42BC
 * Callers:
 *     _lambda_96211a623d9e89c4b5a1202427949606_::operator() @ 0x18001E708 (_lambda_96211a623d9e89c4b5a1202427949606_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180012472 (WINRT_InterlockedPushEntrySList.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x18005DED4 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005EF44 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180063E8C (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1800D45E8 (--$get_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security.c)
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUClientAttributes@Flighting@Internal@Windows@3@AEBUhstring@param@3@0@Z @ 0x1800D4870 (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::call<_lambda_5fe50cbf69b04d335444108b0c061a32_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rsi
  winrt::impl *v6; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl **v8; // rcx
  winrt::impl *v10; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v12[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v12[2] = -2LL;
  v12[3] = &qword_180347318;
  _InterlockedIncrement64(&qword_180347318);
  if ( winrt::impl::factory_storage<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::factory )
  {
    winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
      &winrt::impl::factory_storage<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::factory,
      a2,
      *a3,
      a3[1]);
    _InterlockedDecrement64(&qword_180347318);
  }
  else
  {
    _InterlockedDecrement64(&qword_180347318);
    v12[0] = L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest";
    v12[1] = 69LL;
    winrt::param::hstring::hstring(string, (__int64)v12);
    winrt::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>(
      &v10,
      string);
    v5 = *winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(
            (void (__fastcall ****)(_QWORD, void *, __int64 *))&v10,
            &v11);
    if ( v11 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v11);
    if ( v5 )
    {
      v12[4] = &qword_180347318;
      _InterlockedIncrement64(&qword_180347318);
      v6 = v10;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::factory,
             (signed __int64)v10,
             0LL) )
      {
        v8 = &v10;
      }
      else
      {
        v10 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v6);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_180347320);
        v8 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::factory;
      }
      winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
        v8,
        a2,
        *a3,
        a3[1]);
      _InterlockedDecrement64(&qword_180347318);
    }
    else
    {
      winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
        &v10,
        a2,
        *a3,
        a3[1]);
    }
    if ( v10 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v10);
  }
  return a2;
}
