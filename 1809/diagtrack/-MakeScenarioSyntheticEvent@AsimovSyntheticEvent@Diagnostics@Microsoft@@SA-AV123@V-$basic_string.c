/*
 * XREFs of ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88
 * Callers:
 *     _lambda_fdcb36b634a2776225d5354a1187c979_::operator() @ 0x180022480 (_lambda_fdcb36b634a2776225d5354a1187c979_--operator().c)
 *     _lambda_bcd354f6c5c19451a61fd1ee4fcd3a35_::operator() @ 0x180025208 (_lambda_bcd354f6c5c19451a61fd1ee4fcd3a35_--operator().c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180053844 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N33AEAJ@Z @ 0x1800C1810 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@V-$basic_st.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800DE19C (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800E4E44 (-IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18010D510 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ?EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAVDeploymentFilterParseCache@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1801106F4 (-EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV-$map@UScen.c)
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x180110D34 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18011336C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x1801165A0 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@@Z @ 0x1801173F4 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch$76 @ 0x18012277B (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--catch$76.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1801237F4 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 *     ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@K@Z @ 0x18012C534 (-CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VScen.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18012CC04 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012D6A8 (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x18012D9A4 (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142804 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180144AA0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStringStream@23@AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N6@Z @ 0x1801451B0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStrin.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180147E60 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x180198528 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180230380 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x180243400 (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180025610 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

Microsoft::Diagnostics::IAsimovEvent *Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        Microsoft::Diagnostics::IAsimovEvent *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        ...)
{
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = *a2;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(a1, &v8, a3, a4, a5, a6, 0, 1);
  *((_BYTE *)a1 + 381) |= 0x10u;
  return a1;
}
