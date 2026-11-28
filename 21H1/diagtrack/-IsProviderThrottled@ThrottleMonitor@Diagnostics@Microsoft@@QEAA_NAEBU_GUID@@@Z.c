/*
 * XREFs of ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180119DD8
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180059BD0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CBE08 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022BA1C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
        Microsoft::Diagnostics::ThrottleMonitor *this,
        const struct _GUID *a2)
{
  int v4; // eax
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  __int64 *v7; // rsi
  int v8; // eax

  v4 = _Mtx_lock((Microsoft::Diagnostics::ThrottleMonitor *)((char *)this + 8));
  if ( v4 )
  {
    std::_Throw_C_error(v4);
    goto LABEL_14;
  }
  v5 = (__int64 *)*((_QWORD *)this + 11);
  v6 = (__int64 *)v5[1];
  v7 = v5;
  if ( !*((_BYTE *)v6 + 25) )
  {
    do
    {
      if ( memcmp_0((char *)v6 + 28, a2, 0x10uLL) >= 0 )
      {
        v5 = v6;
        v6 = (__int64 *)*v6;
      }
      else
      {
        v6 = (__int64 *)v6[2];
      }
    }
    while ( !*((_BYTE *)v6 + 25) );
    v7 = (__int64 *)*((_QWORD *)this + 11);
  }
  if ( v5 == v7 || memcmp_0(a2, (char *)v5 + 28, 0x10uLL) < 0 )
    v5 = v7;
  v8 = _Mtx_unlock((Microsoft::Diagnostics::ThrottleMonitor *)((char *)this + 8));
  if ( v8 )
  {
LABEL_14:
    std::_Throw_C_error(v8);
    __debugbreak();
    JUMPOUT(0x180119EBELL);
  }
  return v5 != v7;
}
