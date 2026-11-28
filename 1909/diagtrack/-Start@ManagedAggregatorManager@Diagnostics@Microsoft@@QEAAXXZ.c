/*
 * XREFs of ?Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F271C
 * Callers:
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800873A4 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??1?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ @ 0x18003AC9C (--1-$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003F488 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042EA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180043160 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180056880 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18005EEC4 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@K@Z @ 0x1800945E4 (--$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F249C (-Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ManagedAggregatorManager::Start(
        Microsoft::Diagnostics::ManagedAggregatorManager *this)
{
  DWORD *v2; // rax
  int v3; // eax
  DWORD *v4; // rax
  int v5; // eax
  Concurrency::details::_RefCounter **wnf; // rax
  Concurrency::details::_RefCounter **v7; // rbx
  Concurrency::details::_RefCounter **v8; // rax
  Concurrency::details::_RefCounter **v9; // rbx
  HANDLE Thread; // rax
  const char *v11; // r9
  LPDWORD lpThreadId_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-B0h]
  __int128 v15; // [rsp+60h] [rbp-A8h] BYREF
  DWORD *v16; // [rsp+70h] [rbp-98h]
  unsigned __int64 v17; // [rsp+78h] [rbp-90h]
  _QWORD v18[5]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v19[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 (__fastcall **v20)(); // [rsp+B0h] [rbp-58h] BYREF
  Microsoft::Diagnostics::ManagedAggregatorManager *v21; // [rsp+B8h] [rbp-50h]
  __int64 (__fastcall ***v22)(); // [rsp+118h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v14 = -2LL;
  v16 = 0LL;
  v17 = 7LL;
  LOWORD(v15) = 0;
  *(_OWORD *)lpThreadId_8 = *(_OWORD *)&off_18029F960;
  v13 = *(_OWORD *)&off_18029F970;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v13, (const void **)lpThreadId_8, &v15);
  if ( v16 )
  {
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v15, 1);
    v2 = (DWORD *)&v15;
    if ( v17 >= 8 )
      v2 = (DWORD *)v15;
    lpThreadId_8[0] = v2;
    lpThreadId_8[1] = v16;
    v13 = *(_OWORD *)lpThreadId_8;
    v3 = Microsoft::Diagnostics::UtcManaged::Invoke_LoadPluginModule(xmmword_180386470, (const void **)&v13);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        63LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
        (const char *)(unsigned int)v3);
      __debugbreak();
    }
  }
  std::wstring::wstring(
    (__int64)v18,
    (const void **)&Microsoft::Diagnostics::ManagedAggregatorManager::k_updateHeartbeatPath);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v18, 1);
  v4 = (DWORD *)v18;
  if ( v18[3] >= 8uLL )
    v4 = (DWORD *)v18[0];
  lpThreadId_8[0] = v4;
  lpThreadId_8[1] = (LPDWORD)v18[2];
  v13 = *(_OWORD *)lpThreadId_8;
  v5 = Microsoft::Diagnostics::UtcManaged::Invoke_LoadPluginModule(xmmword_180386470, (const void **)&v13);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      69LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v20 = off_180294538;
  v21 = this;
  v22 = &v20;
  wnf = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                                lpThreadId_8,
                                                &WNF_SEB_FREE_NETWORK_PRESENT);
  v7 = wnf;
  if ( (Concurrency::details::_RefCounter **)((char *)this + 120) != wnf )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (Concurrency::details::_RefCounter **)this + 15,
      *wnf);
    *v7 = 0LL;
  }
  if ( lpThreadId_8[0] )
    Concurrency::details::_RefCounter::_Destroy((Concurrency::details::_RefCounter *)lpThreadId_8[0]);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v19);
  v20 = off_180294510;
  v21 = this;
  v22 = &v20;
  v8 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                               lpThreadId_8,
                                               &WNF_SEB_INTERNET_PRESENT);
  v9 = v8;
  if ( (Concurrency::details::_RefCounter **)((char *)this + 128) != v8 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (Concurrency::details::_RefCounter **)this + 16,
      *v8);
    *v9 = 0LL;
  }
  if ( lpThreadId_8[0] )
    Concurrency::details::_RefCounter::_Destroy((Concurrency::details::_RefCounter *)lpThreadId_8[0]);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v19);
  Thread = CreateThread(
             0LL,
             0x8000uLL,
             Microsoft::Diagnostics::ManagedAggregatorManager::StaticEventThreadProc,
             this,
             0,
             0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 21,
    Thread);
  if ( ((*((_QWORD *)this + 21) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x5E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
      v11);
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)&v15);
}
