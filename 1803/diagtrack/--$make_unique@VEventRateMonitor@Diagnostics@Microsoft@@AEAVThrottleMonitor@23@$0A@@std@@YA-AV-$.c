/*
 * XREFs of ??$make_unique@VEventRateMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@$0A@@std@@YA?AV?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@0@AEAVThrottleMonitor@Diagnostics@Microsoft@@@Z @ 0x180153890
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180153978 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z @ 0x18016302C (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z @ 0x1801C39D8 (--0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::EventRateMonitor,Microsoft::Diagnostics::ThrottleMonitor &,0>(
        _QWORD *a1,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2)
{
  Microsoft::Diagnostics::EventRateMonitor *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::EventRateMonitor *)operator new(0x298uLL);
  *a1 = Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor(v5, a2);
  return a1;
}
