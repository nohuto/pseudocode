/*
 * XREFs of ??1?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180225808
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180225098 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180225910 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18022A7B4 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18022AC70 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$18 @ 0x1802C4D6E (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$20 @ 0x1802C5634 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$20.c)
 * Callees:
 *     ??R?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVEventRateMonitor@Diagnostics@Microsoft@@@Z @ 0x180225F14 (--R-$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVEventRateMonitor@Dia.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::EventRateMonitor>::~unique_ptr<Microsoft::Diagnostics::EventRateMonitor>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::EventRateMonitor>::operator()();
  return result;
}
