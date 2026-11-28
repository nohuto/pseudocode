/*
 * XREFs of ??$call@AEAV_lambda_8b10c42967f52c5da704cb464dcdfe9d_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_8b10c42967f52c5da704cb464dcdfe9d_@@@Z @ 0x180209620
 * Callers:
 *     ?CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18020A864 (-CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180125DB0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$get_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@winrt@@YA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180126798 (--$get_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180140B74 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x18015E8C7 (WINRT_InterlockedPushEntrySList.c)
 *     ?GetClientAttributesFromList@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUClientAttributes@Flighting@Internal@Windows@3@AEBU?$iterable@Uhstring@winrt@@@param@3@@Z @ 0x18020DB70 (-GetClientAttributesFromList@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFact.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::call<_lambda_8b10c42967f52c5da704cb464dcdfe9d_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  void (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v6; // rax
  char v7; // r14
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v12[4]; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v10 = a2;
  v12[2] = &qword_180389618;
  _InterlockedIncrement64(&qword_180389618);
  if ( `winrt::impl::call_factory<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory,_lambda_8b10c42967f52c5da704cb464dcdfe9d_>'::`2'::factory )
  {
    winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesFromList(
      &`winrt::impl::call_factory<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory,_lambda_8b10c42967f52c5da704cb464dcdfe9d_>'::`2'::factory,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_180389618);
    return a2;
  }
  _InterlockedDecrement64(&qword_180389618);
  v12[0] = L"Windows.Internal.Flighting.ClientAttributes";
  v12[1] = 43LL;
  winrt::param::hstring::hstring(string, (__int64)v12);
  winrt::get_activation_factory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>(&v9, string);
  v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  if ( v9 )
  {
    v11 = 0LL;
    (**v9)(v9, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v11);
    v6 = v11;
    v10 = v11;
    if ( v11 )
    {
      v7 = 1;
      goto LABEL_6;
    }
  }
  else
  {
    v6 = 0LL;
    v10 = 0LL;
  }
  v7 = 0;
LABEL_6:
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v10);
  if ( v7 )
  {
    v12[3] = &qword_180389618;
    _InterlockedIncrement64(&qword_180389618);
    v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory,_lambda_8b10c42967f52c5da704cb464dcdfe9d_>'::`2'::factory,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180389620);
      v5 = 0LL;
    }
    winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesFromList(
      &`winrt::impl::call_factory<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory,_lambda_8b10c42967f52c5da704cb464dcdfe9d_>'::`2'::factory,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_180389618);
  }
  else
  {
    winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesFromList(
      &v9,
      a2,
      *a3);
  }
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
  return a2;
}
