/*
 * XREFs of ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B48FC
 * Callers:
 *     ?StartThread@TriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x1801B48F0 (-StartThread@TriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180045B78 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18009FDF8 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1800A10EC (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A1450 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A1778 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180185848 (-OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x1801B44FC (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801C243C (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180223C64 (-UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TriggerListener::TriggerListenerThread(HANDLE *this)
{
  const char *v2; // r9
  wil::details *v3; // rbx
  HANDLE CurrentThread; // rax
  _DWORD *ProducerThrottleTimerConfig; // rax
  DWORD v6; // eax
  void *v7; // rdx
  wil *v8; // rcx
  __int64 result; // rax
  unsigned int v10; // eax
  void *v11; // rdx
  wil::details *v12; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v13; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v14; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A8h]
  __int128 v16; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+78h] [rbp-90h]
  _QWORD v18[8]; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v19[6]; // [rsp+C0h] [rbp-48h] BYREF
  HANDLE Handles[3]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v15 = -2LL;
  v12 = 0LL;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)&v12,
          0,
          0LL,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16AA,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v2);
  Handles[0] = this[53];
  Handles[1] = *((HANDLE *)qword_180344F58 + 7);
  v3 = v12;
  Handles[2] = v12;
  CurrentThread = GetCurrentThread();
  SetThreadPriority(CurrentThread, 2);
  try
  {
    v18[0] = &std::_Func_impl_no_alloc<Microsoft::Diagnostics::ConditionalTimer::SetEventFireAction,void,>::`vftable';
    v18[1] = v3;
    v18[7] = v18;
    v13 = *(_OWORD *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(
      (__int64)xmmword_180344FF0,
      (unsigned __int16 **)&v13,
      (__int64)v18);
    BYTE1(v13) = 1;
    ProducerThrottleTimerConfig = Microsoft::Diagnostics::TriggerListener::GetProducerThrottleTimerConfig(v19);
    v16 = *(_OWORD *)ProducerThrottleTimerConfig;
    v17 = *((_QWORD *)ProducerThrottleTimerConfig + 2);
    v14 = *(_OWORD *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(xmmword_180344FF0, &v14, (__int64)&v16);
    v14 = *(_OWORD *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_180344FF0, &v14, 1);
    while ( 1 )
    {
      while ( 1 )
      {
        v6 = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF);
        if ( !v6 )
        {
          v14 = *(_OWORD *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
          Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(
            (__int64 **)xmmword_180344FF0,
            (unsigned __int16 **)&v14);
          if ( v3 )
            wil::details::CloseHandle(v3, v7);
          return 0LL;
        }
        if ( v6 != 1 )
          break;
        Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::ThrottleMonitor *)this);
        if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 88)) )
        {
          this[31] = (HANDLE)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 88));
          Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(this + 13));
        }
LABEL_10:
        Microsoft::Diagnostics::TraceManager::OnUpdateTraceState(xmmword_180344FA0);
      }
      if ( v6 == 2 )
      {
        Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::ThrottleMonitor *)this);
        goto LABEL_10;
      }
    }
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(v8);
    LODWORD(v13) = v10;
    LOBYTE(v11) = v10 != -2147023781;
    if ( v10 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        244LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        (const char *)v10);
    if ( v12 )
      wil::details::CloseHandle(v12, v11);
    return (unsigned int)v13;
  }
  return result;
}
