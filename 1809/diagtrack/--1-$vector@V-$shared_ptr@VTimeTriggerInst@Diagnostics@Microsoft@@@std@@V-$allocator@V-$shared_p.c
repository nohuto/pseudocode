/*
 * XREFs of ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18006BBC0
 * Callers:
 *     ?SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180024C24 (-SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$vector@V-$sha.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180088B6C (--1-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x1800942C8 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Micros.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180094D50 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microso.c)
 *     ??4?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800DC290 (--4-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800DE19C (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800E36E8 (-GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1800E6738 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SendSyntheticTrigger_::_1_::dtor$5 @ 0x1800E6F6B (_Microsoft--Diagnostics--UtcApiManager--SendSyntheticTrigger_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::HttpSessionManager::GetSession_::_1_::dtor$2 @ 0x1800F312A (_Microsoft--Diagnostics--HttpSessionManager--GetSession_--_1_--dtor$2.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_CancelInternal_::_1_::dtor$0 @ 0x1800F6409 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--_Ca.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_::_1_::dtor$1 @ 0x1800F7246 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_1800F7246.c)
 *     ??1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F99A8 (--1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18010C934 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010CD28 (--1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18010D510 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios_::_1_::dtor$0 @ 0x180111298 (_Microsoft--Diagnostics--ScenarioManager--GetActionableZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetForwarders_::_1_::dtor$1 @ 0x180111B29 (_Microsoft--Diagnostics--ScenarioManager--GetForwarders_--_1_--dtor$1.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18011336C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18011F4E8 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::ApplyTrigger_::_1_::dtor$0 @ 0x18011FC51 (_Microsoft--Diagnostics--ScenarioStateModelInst--ApplyTrigger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor$0 @ 0x18011FEE6 (_Microsoft--Diagnostics--ScenarioStateModelInst--BuildObjectsNeededForTransitionsFromNewActiveSt.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::UpdateInternalTriggers_::_1_::dtor$0 @ 0x1801200C9 (_Microsoft--Diagnostics--ScenarioStateModelInst--UpdateInternalTriggers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$6 @ 0x180121AC5 (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$6.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1801237F4 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ExpandTransitionToken_::_1_::dtor$0 @ 0x180123DF6 (_Microsoft--Diagnostics--ScenarioInst--ExpandTransitionToken_--_1_--dtor$0.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@1@@Z @ 0x180127958 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Micro.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$29 @ 0x1801280DA (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$29.c)
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::dtor$0 @ 0x180129119 (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_1_--dtor$0.c)
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B114 (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B340 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x18012BC78 (-_Destroy_if_node@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnost.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18012CC04 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::IActionDef_const___std::allocator_std::shared_ptr_Microsoft::Diagnostics::IActionDef_const______::vector_std::shared_ptr_Microsoft::Diagnostics::IActionDef_const___std::allocator_std::shared_ptr_Microsoft::Diagnostics::IActionDef_const_______::_1_::catch$34 @ 0x18014164A (_std--vector_std--shared_ptr_Microsoft--Diagnostics--IActionDef_const___std--allocator_std--shar.c)
 *     ??1WorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141F08 (--1WorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801422E0 (--_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1801439F0 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::GetAllTransitions_::_1_::dtor$0 @ 0x18014B90A (_Microsoft--Diagnostics--ScenarioStateModelDef--GetAllTransitions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal_::_1_::dtor$0 @ 0x18014BB3A (_Microsoft--Diagnostics--ScenarioStateModelDef--GetTransitionsByStateOrdinal_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetDeploymentFilters_::_1_::dtor$0 @ 0x18014F849 (_Microsoft--Diagnostics--ScenarioDef--GetDeploymentFilters_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$3 @ 0x18015EA1E (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$4 @ 0x18015EA2E (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$9 @ 0x18015EA8A (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$10 @ 0x18015EA9D (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$10.c)
 *     ??1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015EADC (--1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::TraceSlot::AddTrace_::_1_::dtor$2 @ 0x1801895E8 (_Microsoft--Diagnostics--TraceSlot--AddTrace_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceSlot::GetReadOnlyTraceInfo_::_1_::dtor$0 @ 0x18018A15D (_Microsoft--Diagnostics--TraceSlot--GetReadOnlyTraceInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::RemoveAllNormalTraceProfiles_::_1_::dtor$0 @ 0x18018B410 (_Microsoft--Diagnostics--TraceSlot--RemoveAllNormalTraceProfiles_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$1 @ 0x180199AC2 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$3 @ 0x180199ACE (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$12 @ 0x1801A5B96 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$12.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A617C (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B6498 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1801B7484 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(
        __int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        v4 = (std::_Ref_count_base *)v1[1];
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v1 += 2;
      }
      while ( v1 != v3 );
      v1 = *(_QWORD **)a1;
    }
    std::_Deallocate<16,0>(
      v1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v1) & 0xFFFFFFFFFFFFFFF0uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
