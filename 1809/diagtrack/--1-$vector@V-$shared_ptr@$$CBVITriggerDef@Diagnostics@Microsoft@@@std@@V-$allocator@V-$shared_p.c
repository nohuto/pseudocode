/*
 * XREFs of ??1?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180088B6C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestsToAgents_::_1_::dtor$0 @ 0x180024D7E (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationRequestsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$12 @ 0x1800E0382 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$22 @ 0x18010BF51 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$4 @ 0x18010C1BD (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::AcceptScenario_::_1_::dtor$2 @ 0x18010DE18 (_Microsoft--Diagnostics--ScenarioManager--AcceptScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::AcceptScenario_::_1_::dtor$3 @ 0x18010DE24 (_Microsoft--Diagnostics--ScenarioManager--AcceptScenario_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId_::_1_::dtor$2 @ 0x18012B322 (_Microsoft--Diagnostics--MatchEngine--RemoveInflightScenarioByProcessId_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName_::_1_::dtor$2 @ 0x18012B50F (_Microsoft--Diagnostics--MatchEngine--RemoveInflightScenarioByProcessName_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EscalationEngine::Execute_::_1_::dtor$3 @ 0x18012D57B (_Microsoft--Diagnostics--EscalationEngine--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem_::_1_::dtor$10 @ 0x180141982 (_Microsoft--Diagnostics--EscalationWorkItem--EscalationWorkItem_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateFromAgentMessage_::_1_::dtor$0 @ 0x1801444A6 (_Microsoft--Diagnostics--EscalationWorkItem--CreateFromAgentMessage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateFromAgentMessage_::_1_::dtor$11 @ 0x1801445B1 (_Microsoft--Diagnostics--EscalationWorkItem--CreateFromAgentMessage_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$4 @ 0x1801471B5 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetCompletionEscalationActions_::_1_::dtor$0 @ 0x18014F64E (_Microsoft--Diagnostics--ScenarioDef--GetCompletionEscalationActions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetFailureEscalationActions_::_1_::dtor$0 @ 0x18014F93E (_Microsoft--Diagnostics--ScenarioDef--GetFailureEscalationActions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$5 @ 0x18015EA3E (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$6 @ 0x18015EA51 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$7 @ 0x18015EA64 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$8 @ 0x18015EA77 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$17 @ 0x1801B6330 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers_::_1_::dtor$0 @ 0x1801B7AAF (_Microsoft--Diagnostics--AgentETWConsumer--GetAgentScenarioTriggers_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>(
        __int64 a1)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(a1);
}
