/*
 * XREFs of ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x1801577A4
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005A890 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$35 @ 0x1802AAD40 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--catch$35.c)
 * Callees:
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180157830 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180157874 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(__int64 a1, TraceLogging *a2)
{
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
  return Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger(
           a2,
           (std::_Mutex_base *)(a1 + 1832),
           a1 + 1936,
           a1 + 1944);
}
