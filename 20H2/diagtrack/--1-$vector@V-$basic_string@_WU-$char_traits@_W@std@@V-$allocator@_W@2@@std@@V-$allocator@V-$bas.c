/*
 * XREFs of ??1?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x1801382E0
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$5 @ 0x1802A9062 (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$5.c)
 *     _std::make_shared_Microsoft::Diagnostics::ScenarioInst_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&__GUID_&__::_1_::dtor$7 @ 0x1802A920C (_std--make_shared_Microsoft--Diagnostics--ScenarioInst_std--shared_ptr_Microsoft--D_ea_1802A920C.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$0 @ 0x1802AA869 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioCounterStorage::DeleteExpiredScenarios_::_1_::dtor$4 @ 0x1802ADCC0 (_Microsoft--Diagnostics--ScenarioCounterStorage--DeleteExpiredScenarios_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x1802AFE79 (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MiniSlot::ParseClusterProperties_::_1_::dtor$3 @ 0x1802B11D7 (_Microsoft--Diagnostics--MiniSlot--ParseClusterProperties_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetRunningEscalationsForContext_::_1_::dtor$0 @ 0x1802B12C0 (_Microsoft--Diagnostics--UtcApiManager--GetRunningEscalationsForContext_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::Load_::_1_::dtor$4 @ 0x1802B12D2 (_Microsoft--Diagnostics--EventMonitorManager--Load_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$6 @ 0x1802B16A4 (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::Utils::String::Split_::_1_::dtor$0 @ 0x1802B1DC6 (_Microsoft--Diagnostics--Utils--String--Split_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor$0 @ 0x1802B1DF6 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistScenario_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::dtor$5 @ 0x1802B4B82 (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$1 @ 0x1802B51DD (_Microsoft--Diagnostics--TransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetMemoryInfoActionDef::DumpProcessInfo_::_1_::dtor$4 @ 0x1802B8A0A (_Microsoft--Diagnostics--GetMemoryInfoActionDef--DumpProcessInfo_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_1_::dtor$2 @ 0x1802BC400 (_Microsoft--Diagnostics--SnapshotManager--OnActionTimerExpired_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys_::_1_::dtor$0 @ 0x1802BDAFE (_Microsoft--Diagnostics--MiniSlot--WriteWerTraceKeys_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::GetAllConnectedAgentIds_::_1_::dtor$1 @ 0x1802BE042 (_Microsoft--Diagnostics--AgentManager--GetAllConnectedAgentIds_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$3 @ 0x1802BE681 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync_::_1_::dtor$3 @ 0x1802BE81D (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioAsync_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$5 @ 0x1802BEF12 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_1_::dtor$2 @ 0x1802BF191 (_Microsoft--Diagnostics--UtcApiManager--GetCustomTraceList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistCategories_::_1_::dtor$2 @ 0x1802C9171 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistCategories_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::Clean_::_1_::dtor$1 @ 0x1802C9FA7 (_Microsoft--Diagnostics--EventMonitorManager--Clean_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::wstring>::~vector<std::wstring>(char **a1)
{
  std::vector<std::wstring>::_Tidy(a1);
}
