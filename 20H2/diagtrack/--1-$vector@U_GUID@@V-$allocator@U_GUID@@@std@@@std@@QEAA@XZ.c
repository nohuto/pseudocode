/*
 * XREFs of ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180134B98
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_1_::dtor$0 @ 0x1802AB228 (_Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger_::_1_::dtor$1 @ 0x1802AB2B8 (_Microsoft--Diagnostics--ScenarioManager--GetCandidateScenariosByTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetDisabledTelemetryProviders_::_1_::dtor$1 @ 0x1802AC63D (_Microsoft--Diagnostics--ScenarioManager--GetDisabledTelemetryProviders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$1 @ 0x1802B1895 (_Microsoft--Diagnostics--EventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$3 @ 0x1802B28D0 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$4 @ 0x1802B28E9 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EtwSession::SetDisallowList_::_1_::dtor$0 @ 0x1802B672C (_Microsoft--Diagnostics--EtwSession--SetDisallowList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$12 @ 0x1802BE6C9 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync_::_1_::dtor$5 @ 0x1802BE82F (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioAsync_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetRunningEscalationsForContext_::_1_::dtor$1 @ 0x1802BF27B (_Microsoft--Diagnostics--UtcApiManager--GetRunningEscalationsForContext_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$5 @ 0x1802C15B5 (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ETWConsumer::UpdateDisallowList_::_1_::dtor$0 @ 0x1802C516F (_Microsoft--Diagnostics--ETWConsumer--UpdateDisallowList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList_::_1_::dtor$1 @ 0x1802C5803 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateDisallowList_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<_GUID>::~vector<_GUID>(__int64 a1)
{
  std::vector<_GUID>::_Tidy(a1);
}
