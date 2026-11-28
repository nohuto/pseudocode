/*
 * XREFs of ??4?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801A66F8
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801A5408 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1801B5D98 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A646C (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::EventRateMonitor **__fastcall std::unique_ptr<Microsoft::Diagnostics::EventRateMonitor>::operator=(
        Microsoft::Diagnostics::EventRateMonitor **a1,
        Microsoft::Diagnostics::EventRateMonitor **a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::EventRateMonitor *v5; // rax
  Microsoft::Diagnostics::EventRateMonitor *v6; // rdi

  if ( a1 != a2 )
  {
    v5 = *a2;
    *a2 = 0LL;
    v6 = *a1;
    *a1 = v5;
    if ( v6 )
    {
      Microsoft::Diagnostics::EventRateMonitor::~EventRateMonitor(v6, (__int64)a2, a3, a4);
      operator delete(v6, (const struct std::nothrow_t *)0x298);
    }
  }
  return a1;
}
