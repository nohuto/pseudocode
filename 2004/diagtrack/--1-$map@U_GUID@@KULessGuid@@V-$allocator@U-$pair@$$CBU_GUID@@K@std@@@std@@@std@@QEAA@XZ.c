/*
 * XREFs of ??1?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x18014C21C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$1 @ 0x1802A8B21 (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies_::_1_::dtor$1 @ 0x1802A9210 (_Microsoft--Diagnostics--ScenarioManager--FinishLoadingScenariosWithDependencies_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor$2 @ 0x1802B0001 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::GetScenarioUploadTriggers_::_1_::dtor$0 @ 0x1802B0B35 (_Microsoft--Diagnostics--AsimovEventSerializer--GetScenarioUploadTriggers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor$4 @ 0x1802BE3F0 (_Microsoft--Diagnostics--AgentTransport--AgentTransport_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$4 @ 0x1802BFDD6 (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace_::_1_::dtor$1 @ 0x1802C3315 (_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--SelectTrace_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$24 @ 0x1802C35F4 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$38 @ 0x1802C6F2E (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$38.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$4 @ 0x1802C79F1 (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor_::_1_::dtor$1 @ 0x1802C8CE1 (_Microsoft--Diagnostics--TriggerBufferMonitor--TriggerBufferMonitor_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::~map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>(
        _QWORD *a1)
{
  return std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>(a1);
}
