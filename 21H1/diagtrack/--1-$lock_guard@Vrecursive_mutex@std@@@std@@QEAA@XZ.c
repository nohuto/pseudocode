/*
 * XREFs of ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x180124F28
 * Callers:
 *     _Microsoft::Diagnostics::ProxySourceMutable::FetchNamedProxy_::_1_::dtor$0 @ 0x1802A618C (_Microsoft--Diagnostics--ProxySourceMutable--FetchNamedProxy_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SetEventStoreSizeBytes_::_1_::dtor$0 @ 0x1802A9912 (_Microsoft--Diagnostics--SqliteEventStore--SetEventStoreSizeBytes_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor$89 @ 0x1802A9E70 (_Microsoft--Diagnostics--IAsimovEvent--AddSomeExtFields_--_1_--dtor$89.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor$92 @ 0x1802A9ED0 (_Microsoft--Diagnostics--IAsimovEvent--AddSomeExtFields_--_1_--dtor$92.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents_::_1_::dtor$0 @ 0x1802AA24D (_Microsoft--Diagnostics--SqliteEventStore--ClearNormalEvents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfigInProc::GetTicketTargetUrl_::_1_::dtor$0 @ 0x1802AA5AB (_Microsoft--Diagnostics--AsimovEndpointConfigInProc--GetTicketTargetUrl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger_::_1_::dtor$0 @ 0x1802AAB50 (_Microsoft--Diagnostics--ETWConsumer--ProcessEtwTrigger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllData_::_1_::dtor$0 @ 0x1802AC363 (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearAllEvents_::_1_::dtor$0 @ 0x1802AC375 (_Microsoft--Diagnostics--SqliteEventStore--ClearAllEvents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic_::_1_::dtor$5 @ 0x1802AC3F3 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioStatsToSynthetic_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$11 @ 0x1802AC4A0 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation_::_1_::dtor$2 @ 0x1802AC4B2 (_Microsoft--Diagnostics--UsageAnalyzer--ReportEscalation_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::AddData_::_1_::dtor$0 @ 0x1802ACBAC (_Microsoft--Diagnostics--SqliteEventStore--AddData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor$23 @ 0x1802AD006 (_Microsoft--Diagnostics--MatchEngine--GenerateNewInFlightScenario_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor$24 @ 0x1802AD018 (_Microsoft--Diagnostics--MatchEngine--GenerateNewInFlightScenario_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_1_::dtor$0 @ 0x1802AE48B (_Microsoft--Diagnostics--EventTranscriptManager--NotifySettingUpdate_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$4 @ 0x1802AEEFE (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::dtor$0 @ 0x1802B14E1 (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$0 @ 0x1802B154F (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::HasRemainingData_::_1_::dtor$0 @ 0x1802B41F9 (_Microsoft--Diagnostics--SqliteEventStore--HasRemainingData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetKernelDumpActionDef::Execute_::_1_::dtor$2 @ 0x1802B518B (_Microsoft--Diagnostics--GetKernelDumpActionDef--Execute_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::dtor$0 @ 0x1802B6671 (_Microsoft--Diagnostics--SqliteEventStore--IncrementUploadFailCount_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor$0 @ 0x1802B6734 (_Microsoft--Diagnostics--EventTranscriptManager--PersistEvent_--_1_--dtor$0.c)
 *     __lambda_1d724e6f70dbf2370ef0c0e989f18afc_::operator()_::_1_::dtor$0 @ 0x1802B7AC3 (__lambda_1d724e6f70dbf2370ef0c0e989f18afc_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerBinaryDistribution_::_1_::dtor$2 @ 0x1802C5096 (_Microsoft--Diagnostics--EventTranscriptManager--FetchEventPerBinaryDistribution_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfigInProc::UpdateEndpointTypeStates_::_1_::dtor$0 @ 0x1802C5113 (_Microsoft--Diagnostics--AsimovEndpointConfigInProc--UpdateEndpointTypeStates_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$1 @ 0x1802C5DEC (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$2 @ 0x1802C618C (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo_::_1_::dtor$2 @ 0x1802C61FF (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertTagInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchEventTagsAndCategories_::_1_::dtor$0 @ 0x1802C643F (_Microsoft--Diagnostics--EventTranscriptManager--FetchEventTagsAndCategories_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$4 @ 0x1802C6490 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency_::_1_::dtor$0 @ 0x1802C72E1 (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllDataByLatency_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(_Mtx_t *a1)
{
  int result; // eax

  result = _Mtx_unlock(*a1);
  if ( result )
  {
    std::_Throw_C_error(result);
    JUMPOUT(0x180124F55LL);
  }
  return result;
}
