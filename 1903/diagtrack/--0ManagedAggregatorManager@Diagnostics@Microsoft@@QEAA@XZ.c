/*
 * XREFs of ??0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F1CA8
 * Callers:
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18007C3B8 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800032A0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180035058 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180038BD8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18003BDA4 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 */

// Hidden C++ exception states: #wind=10
char *__fastcall Microsoft::Diagnostics::ManagedAggregatorManager::ManagedAggregatorManager(char *pv)
{
  _QWORD *v2; // rax
  const char *v3; // r9
  const char *v4; // r9
  const char *v5; // r9
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v7; // r9
  __int128 v9; // [rsp+40h] [rbp-48h] BYREF
  __int128 v10; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  ULONGLONG UnbiasedTime; // [rsp+98h] [rbp+10h] BYREF

  _Mtx_init_in_situ((_Mtx_t)pv, 2);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *((_QWORD *)pv + 10) = UnbiasedTime;
  *((_QWORD *)pv + 11) = 0LL;
  *((_QWORD *)pv + 12) = 0LL;
  *((_QWORD *)pv + 13) = 0LL;
  *((_WORD *)pv + 56) = 0;
  *((_QWORD *)pv + 15) = 0LL;
  *((_QWORD *)pv + 16) = 0LL;
  *((_QWORD *)pv + 17) = 0LL;
  *((_QWORD *)pv + 18) = 0LL;
  *((_QWORD *)pv + 19) = 0LL;
  *((_QWORD *)pv + 20) = 0LL;
  *((_QWORD *)pv + 21) = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(pv + 184), 2);
  UnbiasedTime = (ULONGLONG)(pv + 264);
  *((_QWORD *)pv + 33) = 0LL;
  *((_QWORD *)pv + 34) = 0LL;
  *((_QWORD *)pv + 35) = 0LL;
  *((_QWORD *)pv + 36) = 0LL;
  *((_QWORD *)pv + 37) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
  *((_QWORD *)pv + 33) = v2;
  *(_OWORD *)v2 = 0LL;
  **((_QWORD **)pv + 33) = pv + 264;
  v9 = *(_OWORD *)&off_18029B760;
  v10 = *(_OWORD *)&off_18029B770;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v10, (const void **)&v9, pv + 180);
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)pv + 19,
          1,
          0LL,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v3);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)pv + 20,
          1,
          0LL,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v4);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)pv + 18,
          1,
          0LL,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v5);
    __debugbreak();
  }
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::ManagedAggregatorManager,&private: void Microsoft::Diagnostics::ManagedAggregatorManager::FireTimerExpiredEvent(void)>,
                      pv,
                      0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x30,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
      v7);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv + 17,
    ThreadpoolTimer);
  return pv;
}
