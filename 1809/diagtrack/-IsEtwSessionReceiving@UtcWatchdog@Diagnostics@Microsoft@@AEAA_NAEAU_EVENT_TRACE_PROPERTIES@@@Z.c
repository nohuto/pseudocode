/*
 * XREFs of ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180033EAC
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9128 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x180033FAC (-ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180054930 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ?load@_Atomic_ulong@std@@QEBAKW4memory_order@2@@Z @ 0x180069278 (-load@_Atomic_ulong@std@@QEBAKW4memory_order@2@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::UtcWatchdog::IsEtwSessionReceiving(
        Microsoft::Diagnostics::UtcWatchdog *this,
        struct _EVENT_TRACE_PROPERTIES *a2)
{
  bool v3; // [rsp+21h] [rbp-27h]
  ULONG v4; // [rsp+24h] [rbp-24h]
  unsigned int v5; // [rsp+28h] [rbp-20h]
  unsigned __int64 v6; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = ControlTraceW(0LL, L"Diagtrack-Listener", a2, 0);
  v3 = TraceLoggingProviderEnabled(g_hUtcWatchdogProvider, 0, 0LL) != 0;
  if ( !v4 && v3 )
    return 1;
  v6 = (Microsoft::Diagnostics::Utils::Time::QueryUbiTime() - *((_QWORD *)this + 36)) / 0x2710;
  if ( v6 > (unsigned int)std::_Atomic_ulong::load((char *)this + 192, 5LL) )
  {
    if ( v4 )
      v5 = v4;
    else
      v5 = 21;
    Microsoft::Diagnostics::UtcWatchdog::ReportException(this, v5, 0LL, retaddr);
  }
  return 0;
}
