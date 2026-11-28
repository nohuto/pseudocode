/*
 * XREFs of ??1JsonBuilder@@QEAA@XZ @ 0x180055930
 * Callers:
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$2 @ 0x1800BC119 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$5 @ 0x1800BC167 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$8 @ 0x1800BC1B5 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::Agent::ProcessScenarioObjectRequest_::_1_::dtor$0 @ 0x1800BC551 (_Microsoft--Diagnostics--Agent--ProcessScenarioObjectRequest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Agent::SendCustomAgentOwnerInfo_::_1_::dtor$3 @ 0x1800BCB72 (_Microsoft--Diagnostics--Agent--SendCustomAgentOwnerInfo_--_1_--dtor$3.c)
 *     __lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator()_::_1_::dtor$3 @ 0x1800C3EBA (__lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_--operator()_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest_::_1_::dtor$0 @ 0x1800C4AC4 (_Microsoft--Diagnostics--AgentManager--FulfillScenarioObjectRequest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetSerializedScenarioObjectByHash_::_1_::dtor$5 @ 0x1800C53AE (_Microsoft--Diagnostics--ScenarioObjectCache--GetSerializedScenarioObjectByHash_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentManager::SendActiveAutoTracesToAgents_::_1_::dtor$0 @ 0x1800C72D2 (_Microsoft--Diagnostics--AgentManager--SendActiveAutoTracesToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent_::_1_::dtor$0 @ 0x1800C766F (_Microsoft--Diagnostics--AgentManager--SendTriggerSettingsToAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$0 @ 0x1800C7919 (_Microsoft--Diagnostics--AgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SetAgentOwner_::_1_::dtor$2 @ 0x1800C7EC2 (_Microsoft--Diagnostics--AgentManager--SetAgentOwner_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ManagedAggregatorManager::InputRemoteEventList_::_1_::dtor$2 @ 0x1800F2859 (_Microsoft--Diagnostics--ManagedAggregatorManager--InputRemoteEventList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeScenarioObjectFromSql_::_1_::dtor$0 @ 0x180133A01 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeScenarioObjectFromSql_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeSubtypelessScenarioObjectFromSql_::_1_::dtor$3 @ 0x180133BA1 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeSubtypelessScenarioObject_ea_180133BA1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeTopLevelScenarioDefFromSql_::_1_::dtor$3 @ 0x180133D50 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeTopLevelScenarioDefFromSq_ea_180133D50.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$4 @ 0x180134BC7 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeScenarioObjectToSql_::_1_::dtor$1 @ 0x180136F35 (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeScenarioObjectToSql_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeSubtypelessScenarioObjectToSql_::_1_::dtor$1 @ 0x1801370D8 (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeSubtypelessScenarioObjectTo_ea_1801370D8.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeTopLevelScenarioDefToSql_::_1_::dtor$1 @ 0x18013725F (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeTopLevelScenarioDefToSql_--_1_--dtor$1.c)
 *     __lambda_83795cb3e6fd5f5880c00c881f146e72_::operator()_::_1_::dtor$0 @ 0x180141987 (__lambda_83795cb3e6fd5f5880c00c881f146e72_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$0 @ 0x1801AE0BB (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer_::_1_::dtor$0 @ 0x1801B538E (_Microsoft--Diagnostics--ETWConsumer--AddEtwTriggerToBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer_::_1_::dtor$1 @ 0x1801B53B4 (_Microsoft--Diagnostics--ETWConsumer--AddEtwTriggerToBuffer_--_1_--dtor$1.c)
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$0 @ 0x1801F7593 (_JsonBuilder--JsonBuilder_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::~JsonBuilder(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(*this);
}
