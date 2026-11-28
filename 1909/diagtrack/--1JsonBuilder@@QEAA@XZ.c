/*
 * XREFs of ??1JsonBuilder@@QEAA@XZ @ 0x18005F770
 * Callers:
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$2 @ 0x1800C3579 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$5 @ 0x1800C35C7 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$8 @ 0x1800C3615 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::Agent::ProcessScenarioObjectRequest_::_1_::dtor$0 @ 0x1800C39B1 (_Microsoft--Diagnostics--Agent--ProcessScenarioObjectRequest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Agent::SendCustomAgentOwnerInfo_::_1_::dtor$3 @ 0x1800C3FD2 (_Microsoft--Diagnostics--Agent--SendCustomAgentOwnerInfo_--_1_--dtor$3.c)
 *     __lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator()_::_1_::dtor$3 @ 0x1800CB3DA (__lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_--operator()_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest_::_1_::dtor$0 @ 0x1800CBFE4 (_Microsoft--Diagnostics--AgentManager--FulfillScenarioObjectRequest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetSerializedScenarioObjectByHash_::_1_::dtor$5 @ 0x1800CC8CE (_Microsoft--Diagnostics--ScenarioObjectCache--GetSerializedScenarioObjectByHash_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentManager::SendActiveAutoTracesToAgents_::_1_::dtor$0 @ 0x1800CE7F2 (_Microsoft--Diagnostics--AgentManager--SendActiveAutoTracesToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent_::_1_::dtor$0 @ 0x1800CEB8F (_Microsoft--Diagnostics--AgentManager--SendTriggerSettingsToAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$0 @ 0x1800CEE39 (_Microsoft--Diagnostics--AgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SetAgentOwner_::_1_::dtor$2 @ 0x1800CF3E2 (_Microsoft--Diagnostics--AgentManager--SetAgentOwner_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ManagedAggregatorManager::InputRemoteEventList_::_1_::dtor$2 @ 0x1800F2489 (_Microsoft--Diagnostics--ManagedAggregatorManager--InputRemoteEventList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeScenarioObjectFromSql_::_1_::dtor$0 @ 0x180133611 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeScenarioObjectFromSql_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeSubtypelessScenarioObjectFromSql_::_1_::dtor$3 @ 0x1801337B1 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeSubtypelessScenarioObject_ea_1801337B1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeTopLevelScenarioDefFromSql_::_1_::dtor$3 @ 0x180133960 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeTopLevelScenarioDefFromSq_ea_180133960.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$4 @ 0x1801347D7 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeScenarioObjectToSql_::_1_::dtor$1 @ 0x180136B45 (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeScenarioObjectToSql_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeSubtypelessScenarioObjectToSql_::_1_::dtor$1 @ 0x180136CE8 (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeSubtypelessScenarioObjectTo_ea_180136CE8.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeTopLevelScenarioDefToSql_::_1_::dtor$1 @ 0x180136E6F (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeTopLevelScenarioDefToSql_--_1_--dtor$1.c)
 *     __lambda_83795cb3e6fd5f5880c00c881f146e72_::operator()_::_1_::dtor$0 @ 0x18014162F (__lambda_83795cb3e6fd5f5880c00c881f146e72_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$0 @ 0x1801ADCCB (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer_::_1_::dtor$0 @ 0x1801B4EDE (_Microsoft--Diagnostics--ETWConsumer--AddEtwTriggerToBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer_::_1_::dtor$1 @ 0x1801B4F04 (_Microsoft--Diagnostics--ETWConsumer--AddEtwTriggerToBuffer_--_1_--dtor$1.c)
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$0 @ 0x1801F7347 (_JsonBuilder--JsonBuilder_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::~JsonBuilder(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(*this);
}
