/*
 * XREFs of ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180141810
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_1_::dtor$0 @ 0x1802A68D3 (_Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger_::_1_::dtor$1 @ 0x1802A6987 (_Microsoft--Diagnostics--ScenarioManager--GetCandidateScenariosByTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetDisabledTelemetryProviders_::_1_::dtor$1 @ 0x1802AF63D (_Microsoft--Diagnostics--ScenarioManager--GetDisabledTelemetryProviders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$1 @ 0x1802B029D (_Microsoft--Diagnostics--EventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$3 @ 0x1802B3315 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$4 @ 0x1802B332E (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EtwSession::SetDisallowList_::_1_::dtor$0 @ 0x1802B4967 (_Microsoft--Diagnostics--EtwSession--SetDisallowList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$12 @ 0x1802BBE09 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync_::_1_::dtor$5 @ 0x1802BBF6F (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioAsync_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetRunningEscalationsForContext_::_1_::dtor$1 @ 0x1802BC9BB (_Microsoft--Diagnostics--UtcApiManager--GetRunningEscalationsForContext_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$5 @ 0x1802BEEA5 (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ETWConsumer::UpdateDisallowList_::_1_::dtor$0 @ 0x1802C2964 (_Microsoft--Diagnostics--ETWConsumer--UpdateDisallowList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList_::_1_::dtor$1 @ 0x1802C2FF8 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateDisallowList_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<_GUID>::~vector<_GUID>(__int64 a1)
{
  std::vector<_GUID>::_Tidy(a1);
}
