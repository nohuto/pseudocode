/*
 * XREFs of ??1JsonBuilder@@QEAA@XZ @ 0x1800AD890
 * Callers:
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$1 @ 0x1800AE6E7 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$2 @ 0x1800AE729 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$2.c)
 *     __lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_::operator()_::_1_::dtor$5 @ 0x1800B3BD7 (__lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_--operator()_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentManager::SendSchemaRequestsToAgent_::_1_::dtor$0 @ 0x1800B524B (_Microsoft--Diagnostics--AgentManager--SendSchemaRequestsToAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent_::_1_::dtor$0 @ 0x1800B532B (_Microsoft--Diagnostics--AgentManager--SendTriggerSettingsToAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedSchemaRequestsToAgents_::_1_::dtor$0 @ 0x1800B5521 (_Microsoft--Diagnostics--AgentManager--SendUpdatedSchemaRequestsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$0 @ 0x1800B56A8 (_Microsoft--Diagnostics--AgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$0 @ 0x18015DF6F (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$0.c)
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$0 @ 0x1801943AF (_JsonBuilder--JsonBuilder_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::~JsonBuilder(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(*this);
}
