/*
 * XREFs of ?Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DC3B8
 * Callers:
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180190E58 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800407C0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E6AC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??1?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ @ 0x1800B1A24 (--1-$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B1B6C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18017E894 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18017EB64 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@K@Z @ 0x180197D2C (--$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DC2FC (-Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ManagedAggregatorManager::Start(
        Microsoft::Diagnostics::ManagedAggregatorManager *this)
{
  DWORD *v2; // rax
  int v3; // eax
  DWORD *v4; // rax
  int v5; // eax
  _QWORD *wnf; // rax
  _QWORD *v7; // rax
  HANDLE Thread; // rax
  const char *v9; // r9
  LPDWORD lpThreadId_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v11; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR v12[8]; // [rsp+58h] [rbp-B0h] BYREF
  DWORD *v13; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v14; // [rsp+70h] [rbp-98h]
  _QWORD v15[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v16[8]; // [rsp+98h] [rbp-70h] BYREF
  __int64 (__fastcall **v17)(); // [rsp+A0h] [rbp-68h] BYREF
  Microsoft::Diagnostics::ManagedAggregatorManager *v18; // [rsp+A8h] [rbp-60h]
  __int64 (__fastcall ***v19)(); // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v13 = 0LL;
  v14 = 7LL;
  v12[0] = 0;
  *(_OWORD *)lpThreadId_8 = *(_OWORD *)&off_1802D9140;
  v11 = *(__m128i *)&off_1802D9130;
  Microsoft::Diagnostics::Utils::Registry::GetString(
    HKEY_LOCAL_MACHINE,
    &v11,
    (unsigned __int64)lpThreadId_8,
    (__int64)v12);
  if ( v13 )
  {
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v12, 1);
    v2 = (DWORD *)v12;
    if ( v14 >= 8 )
      v2 = *(DWORD **)v12;
    lpThreadId_8[0] = v2;
    lpThreadId_8[1] = v13;
    v11 = *(__m128i *)lpThreadId_8;
    v3 = Microsoft::Diagnostics::UtcManaged::Invoke_LoadPluginModule((__int64)*(&xmmword_180380900 + 1), &v11);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x43,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
        (const char *)(unsigned int)v3);
      __debugbreak();
    }
  }
  std::wstring::wstring(v15, (__m128i *)&Microsoft::Diagnostics::ManagedAggregatorManager::k_updateHeartbeatPath);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v15, 1);
  v4 = (DWORD *)v15;
  if ( v15[3] >= 8uLL )
    v4 = (DWORD *)v15[0];
  lpThreadId_8[0] = v4;
  lpThreadId_8[1] = (LPDWORD)v15[2];
  v11 = *(__m128i *)lpThreadId_8;
  v5 = Microsoft::Diagnostics::UtcManaged::Invoke_LoadPluginModule((__int64)*(&xmmword_180380900 + 1), &v11);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x49,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v17 = off_1802D2588;
  v18 = this;
  v19 = &v17;
  wnf = wil::make_wnf_subscription<_SEB_EVENT_HEADER>(lpThreadId_8, &WNF_SEB_FREE_NETWORK_PRESENT);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 15,
    wnf);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)lpThreadId_8);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v16);
  v17 = off_1802D25B0;
  v18 = this;
  v19 = &v17;
  v7 = wil::make_wnf_subscription<_SEB_EVENT_HEADER>(lpThreadId_8, &WNF_SEB_INTERNET_PRESENT);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 16,
    v7);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)lpThreadId_8);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v16);
  Thread = CreateThread(
             0LL,
             0x8000uLL,
             Microsoft::Diagnostics::ManagedAggregatorManager::StaticEventThreadProc,
             this,
             0,
             0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (__int64 *)this + 22,
    (__int64)Thread);
  if ( ((*((_QWORD *)this + 22) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x62,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
      v9);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v12);
}
