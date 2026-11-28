/*
 * XREFs of ??1?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x1801445BC
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180079CC0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$0 @ 0x1802A70E0 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioCounterStorage::DeleteExpiredScenarios_::_1_::dtor$4 @ 0x1802A8B10 (_Microsoft--Diagnostics--ScenarioCounterStorage--DeleteExpiredScenarios_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Utils::String::Split_::_1_::dtor$0 @ 0x1802AA3C2 (_Microsoft--Diagnostics--Utils--String--Split_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor$0 @ 0x1802AA3F2 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistScenario_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$31 @ 0x1802AC110 (_Microsoft--Diagnostics--SettingsManager--ParseSettingsPass_--_1_--dtor$31.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$5 @ 0x1802ACD20 (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$5.c)
 *     _std::make_shared_Microsoft::Diagnostics::ScenarioInst_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&__GUID_&__::_1_::dtor$7 @ 0x1802ACEA4 (_std--make_shared_Microsoft--Diagnostics--ScenarioInst_std--shared_ptr_Microsoft--D_ea_1802ACEA4.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$1 @ 0x1802AFEDD (_Microsoft--Diagnostics--TransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::dtor$5 @ 0x1802B2642 (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::MiniSlot::ParseClusterProperties_::_1_::dtor$3 @ 0x1802B272E (_Microsoft--Diagnostics--MiniSlot--ParseClusterProperties_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x1802B3A34 (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::Load_::_1_::dtor$4 @ 0x1802B429B (_Microsoft--Diagnostics--EventMonitorManager--Load_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$6 @ 0x1802B4DBE (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetRunningEscalationsForContext_::_1_::dtor$0 @ 0x1802B603E (_Microsoft--Diagnostics--UtcApiManager--GetRunningEscalationsForContext_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetMemoryInfoActionDef::DumpProcessInfo_::_1_::dtor$4 @ 0x1802B7083 (_Microsoft--Diagnostics--GetMemoryInfoActionDef--DumpProcessInfo_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AgentManager::GetAllConnectedAgentIds_::_1_::dtor$1 @ 0x1802BB782 (_Microsoft--Diagnostics--AgentManager--GetAllConnectedAgentIds_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$3 @ 0x1802BBDC1 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync_::_1_::dtor$3 @ 0x1802BBF5D (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioAsync_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$5 @ 0x1802BC652 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_1_::dtor$2 @ 0x1802BC8D1 (_Microsoft--Diagnostics--UtcApiManager--GetCustomTraceList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_1_::dtor$2 @ 0x1802C1578 (_Microsoft--Diagnostics--SnapshotManager--OnActionTimerExpired_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys_::_1_::dtor$0 @ 0x1802C2156 (_Microsoft--Diagnostics--MiniSlot--WriteWerTraceKeys_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistCategories_::_1_::dtor$2 @ 0x1802C6211 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistCategories_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::Clean_::_1_::dtor$1 @ 0x1802C7017 (_Microsoft--Diagnostics--EventMonitorManager--Clean_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::wstring>::~vector<std::wstring>(char **a1)
{
  std::vector<std::wstring>::_Tidy(a1);
}
