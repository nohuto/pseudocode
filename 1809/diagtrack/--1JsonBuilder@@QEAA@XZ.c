/*
 * XREFs of ??1JsonBuilder@@QEAA@XZ @ 0x1800CE5E8
 * Callers:
 *     __lambda_97833699daff75f0dd48f911253ae5b7_::operator()_::_1_::dtor$3 @ 0x18001F2D2 (__lambda_97833699daff75f0dd48f911253ae5b7_--operator()_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$2 @ 0x1800CF965 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$5 @ 0x1800CF9B3 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$8 @ 0x1800CFA01 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$11 @ 0x1800CFA4F (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::Agent::ProcessScenarioObjectRequest_::_1_::dtor$0 @ 0x1800CFDE9 (_Microsoft--Diagnostics--Agent--ProcessScenarioObjectRequest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest_::_1_::dtor$0 @ 0x1800D65EF (_Microsoft--Diagnostics--AgentManager--FulfillScenarioObjectRequest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetSerializedScenarioObjectByHash_::_1_::dtor$5 @ 0x1800D6BE3 (_Microsoft--Diagnostics--ScenarioObjectCache--GetSerializedScenarioObjectByHash_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentManager::SendActiveAutoTracesToAgents_::_1_::dtor$0 @ 0x1800D8AA5 (_Microsoft--Diagnostics--AgentManager--SendActiveAutoTracesToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendSchemaRequestsToAgent_::_1_::dtor$0 @ 0x1800D8D04 (_Microsoft--Diagnostics--AgentManager--SendSchemaRequestsToAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent_::_1_::dtor$0 @ 0x1800D8F3D (_Microsoft--Diagnostics--AgentManager--SendTriggerSettingsToAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedSchemaRequestsToAgents_::_1_::dtor$0 @ 0x1800D9195 (_Microsoft--Diagnostics--AgentManager--SendUpdatedSchemaRequestsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$0 @ 0x1800D9350 (_Microsoft--Diagnostics--AgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeScenarioObjectFromSql_::_1_::dtor$0 @ 0x180131A51 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeScenarioObjectFromSql_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeSubtypelessScenarioObjectFromSql_::_1_::dtor$2 @ 0x180131C0A (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeSubtypelessScenarioObject_ea_180131C0A.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeTopLevelScenarioDefFromSql_::_1_::dtor$2 @ 0x180131DD5 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeTopLevelScenarioDefFromSq_ea_180131DD5.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$2 @ 0x180132C25 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeScenarioObjectToSql_::_1_::dtor$1 @ 0x180135400 (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeScenarioObjectToSql_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeSubtypelessScenarioObjectToSql_::_1_::dtor$1 @ 0x1801355A2 (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeSubtypelessScenarioObjectTo_ea_1801355A2.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeTopLevelScenarioDefToSql_::_1_::dtor$1 @ 0x18013572E (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeTopLevelScenarioDefToSql_--_1_--dtor$1.c)
 *     __lambda_d77fc01490d03617130811065cfff681_::operator()_::_1_::dtor$0 @ 0x18014228F (__lambda_d77fc01490d03617130811065cfff681_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$0 @ 0x1801AF8D1 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$0.c)
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$0 @ 0x1801EF50F (_JsonBuilder--JsonBuilder_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::~JsonBuilder(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(*this);
}
