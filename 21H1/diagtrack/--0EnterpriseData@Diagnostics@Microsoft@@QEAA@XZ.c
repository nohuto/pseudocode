/*
 * XREFs of ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B5800
 * Callers:
 *     ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180186CD8 (--$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEnterprise.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ @ 0x1800B1A24 (--1-$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x18011D47C (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x18011D4E4 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18017E894 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18017EB64 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180187458 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$unique_stora.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1801A5258 (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B5A88 (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXPEAUHKEY__@@PEB_W_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1801B5DCC (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watc_ea_1801B5DCC.c)
 */

// Hidden C++ exception states: #wind=12
Microsoft::Diagnostics::EnterpriseData *__fastcall Microsoft::Diagnostics::EnterpriseData::EnterpriseData(
        wil::details **this)
{
  _QWORD *v2; // rax
  struct wil::details::registry_watcher_state *v3; // rdx
  wil::details *v4; // rcx
  wil::details *v6[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v7; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::EnterpriseData *v8; // [rsp+50h] [rbp-B0h]
  char *v9[5]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v10[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall **v11)(); // [rsp+88h] [rbp-78h] BYREF
  Microsoft::Diagnostics::EnterpriseData *v12; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall ***v13)(); // [rsp+F0h] [rbp-10h]

  v8 = (Microsoft::Diagnostics::EnterpriseData *)this;
  *(_OWORD *)v6 = *(_OWORD *)&off_1802D8A58;
  v7 = *(__m128i *)&off_1802D8A68;
  std::wstring::wstring(v9, word_1802E8084);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (__int64)this,
    (__int64)v9,
    &v7,
    (__m128i *)v6,
    1);
  std::wstring::_Tidy_deallocate((__int64)v9);
  v7 = *(__m128i *)&off_1802D8A58;
  *(_OWORD *)v6 = *(_OWORD *)&off_1802D8A48;
  std::wstring::wstring(v9, word_1802E8084);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (__int64)(this + 39),
    (__int64)v9,
    (__m128i *)v6,
    &v7,
    1);
  std::wstring::_Tidy_deallocate((__int64)v9);
  this[78] = 0LL;
  this[79] = 0LL;
  *((_BYTE *)this + 640) = 1;
  this[83] = 0LL;
  this[84] = (wil::details *)7;
  *((_WORD *)this + 324) = 0;
  this[85] = 0LL;
  v11 = off_1802D1F28;
  v12 = (Microsoft::Diagnostics::EnterpriseData *)this;
  v13 = &v11;
  v2 = wil::make_wnf_subscription<wil::details::empty_wnf_state>(v6, &WNF_ENTR_SYSTEM_POLICY_VALUE_CHANGED);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 78,
    v2);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(v6);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v10);
  v11 = off_1802D1F28;
  v12 = (Microsoft::Diagnostics::EnterpriseData *)this;
  v13 = &v11;
  v6[0] = 0LL;
  wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
    v6,
    -2147483646LL,
    L"SOFTWARE\\Policies\\Microsoft\\Windows\\DataCollection",
    0LL,
    v10);
  if ( this + 79 == v6 )
  {
    v4 = v6[0];
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
      this + 79,
      v6[0]);
    v4 = 0LL;
  }
  if ( v4 )
    wil::details::delete_registry_watcher_state(v4, v3);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v10);
  Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags((Microsoft::Diagnostics::EnterpriseData *)this);
  return (Microsoft::Diagnostics::EnterpriseData *)this;
}
