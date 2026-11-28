/*
 * XREFs of ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x18013AA94
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$9 @ 0x1802A8E35 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$10 @ 0x1802A8E4E (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$11 @ 0x1802A8E67 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$0 @ 0x1802AC65A (_Microsoft--Diagnostics--ScenarioStateModelDef--ScenarioStateModelDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$1 @ 0x1802AC670 (_Microsoft--Diagnostics--ScenarioStateModelDef--ScenarioStateModelDef_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray_::_1_::dtor$0 @ 0x1802B24D8 (_Microsoft--Diagnostics--ScenarioObjectCache--SerializeDbKeysArray_--_1_--dtor$0.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const____::_1_::dtor$2 @ 0x1802B3789 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_1802B3789.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$7 @ 0x1802B416C (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::Agent::SendTriggerAsMessage_::_1_::dtor$1 @ 0x1802BC23A (_Microsoft--Diagnostics--Agent--SendTriggerAsMessage_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$8 @ 0x1802BC6EB (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$2 @ 0x1802BC9F2 (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState_::_1_::dtor$0 @ 0x1802BDC46 (_Microsoft--Diagnostics--UtcApiManager--QueryDiagnosticCollectionState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentTransport::SendAgentMessage_::_1_::dtor$0 @ 0x1802BE478 (_Microsoft--Diagnostics--AgentTransport--SendAgentMessage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost_::_1_::dtor$6 @ 0x1802C0A03 (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationDataToHost_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::Utils::General::make_vector_from_convertible_types_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____void__::_1_::dtor$0 @ 0x1802C23CE (_Microsoft--Diagnostics--Utils--General--make_vector_from_convertible_types_std--basic_string_vi.c)
 *     _Microsoft::Diagnostics::MiniSlot::GetRandomWeightedMiniTrace_::_1_::dtor$0 @ 0x1802C254F (_Microsoft--Diagnostics--MiniSlot--GetRandomWeightedMiniTrace_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::wstring_view>::~vector<std::wstring_view>(__int64 a1)
{
  std::vector<std::wstring_view>::_Tidy(a1);
}
