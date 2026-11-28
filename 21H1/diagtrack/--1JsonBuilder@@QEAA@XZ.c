/*
 * XREFs of ??1JsonBuilder@@QEAA@XZ @ 0x18012AB20
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18005D4D0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ??_GUtcManaged@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18018A4B4 (--_GUtcManaged@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_Tidy@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180192510 (-_Tidy@-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostics.c)
 *     ?InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV?$span@$$CBUtagUTC_AGGREGATOR_EVENT@@$0?0@gsl@@@Z @ 0x1801DC258 (-InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV-$span@$$CBUtagUTC_A.c)
 *     ?pop_front@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801DC774 (-pop_front@-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnos.c)
 *     ??$_Destroy_range@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUAggregatorEvent@Diagnostics@Microsoft@@0AEAV?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801DC8D8 (--$_Destroy_range@V-$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUAggreg.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801F5E1C (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait_ea_1801F5E1C.c)
 *     _lambda_cc929eafe47c13fd0f5cfd2b7c7d02e0_::operator() @ 0x1801F6CE0 (_lambda_cc929eafe47c13fd0f5cfd2b7c7d02e0_--operator().c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeTopLevelScenarioDefToSql_::_1_::dtor$1 @ 0x1802A6514 (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeTopLevelScenarioDefToSql_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeTopLevelScenarioDefFromSql_::_1_::dtor$3 @ 0x1802A6756 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeTopLevelScenarioDefFromSql_--_1_--dtor.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::dtor$0 @ 0x1802AAFC0 (_Microsoft--Diagnostics--ETWConsumer--SendTriggerWhereApplicable_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::dtor$1 @ 0x1802AB000 (_Microsoft--Diagnostics--ETWConsumer--SendTriggerWhereApplicable_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeSubtypelessScenarioObjectFromSql_::_1_::dtor$3 @ 0x1802ACF46 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeSubtypelessScenarioObjectFromSql_--_1_.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql_::_1_::dtor$70 @ 0x1802AD02A (_Microsoft--Diagnostics--ScenariosSqliteTable--GetSerializedScenarioObjectFromSql_--_1_--dtor$70.c)
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$0 @ 0x1802AD060 (_JsonBuilder--JsonBuilder_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$0 @ 0x1802B3385 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$3 @ 0x1802BB06C (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$6 @ 0x1802BB090 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$9 @ 0x1802BB0B4 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$9.c)
 *     __lambda_cc929eafe47c13fd0f5cfd2b7c7d02e0_::operator()_::_1_::dtor$0 @ 0x1802BB205 (__lambda_cc929eafe47c13fd0f5cfd2b7c7d02e0_--operator()_--_1_--dtor$0.c)
 *     __lambda_03aef430e95446dff872d83c1b4ad852_::operator()_::_1_::dtor$3 @ 0x1802BB69A (__lambda_03aef430e95446dff872d83c1b4ad852_--operator()_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$0 @ 0x1802BB80F (_Microsoft--Diagnostics--AgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ManagedAggregatorManager::InputRemoteEventList_::_1_::dtor$2 @ 0x1802BD94A (_Microsoft--Diagnostics--ManagedAggregatorManager--InputRemoteEventList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$4 @ 0x1802BF44E (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::~JsonBuilder(void **this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *this;
  if ( *this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
