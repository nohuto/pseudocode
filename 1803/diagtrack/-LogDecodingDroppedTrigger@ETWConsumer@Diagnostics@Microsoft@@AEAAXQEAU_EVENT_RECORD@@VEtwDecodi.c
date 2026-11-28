/*
 * XREFs of ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXQEAU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x18015931C
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$363 @ 0x180157877 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--catch$363.c)
 * Callees:
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JPEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180159398 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B358 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(__int64 a1, TraceLogging *a2)
{
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
  return Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger(a2, a1 + 1800, a1 + 1904, (int)a1 + 1912);
}
