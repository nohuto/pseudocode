/*
 * XREFs of ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180042494
 * Callers:
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x180045620 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180051650 (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180058E2C (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x18006C2FC (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800750FC (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180077AC0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800D9D28 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FBBB0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180123404 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180144340 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_t.c)
 *     ??$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBK_N@Z @ 0x180235E18 (--$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_K_N@Z @ 0x180236530 (--$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18024BDE0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     _lambda_3f29b6ba9ed46f649fd7be50ef18a799_::operator() @ 0x18024E8AC (_lambda_3f29b6ba9ed46f649fd7be50ef18a799_--operator().c)
 *     ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N2@Z @ 0x180251738 (-QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V-$basic_st.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x1802520A8 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_1802520A8.c)
 *     ?Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026C730 (-Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026D710 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180271F2C (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 *     ?GetRunningPidsWithModuleRegex@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x180273920 (-GetRunningPidsWithModuleRegex@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAJV-$basic_string.c)
 *     ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@6@AEAVEscalationWorkItemState@34@@Z @ 0x180273F94 (-GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     _lambda_a55a94cd15d7454bb383c898116f3510_::operator() @ 0x180275BA4 (_lambda_a55a94cd15d7454bb383c898116f3510_--operator().c)
 *     _lambda_aa8639adf3c660923fb3a4c6ce395122_::operator() @ 0x180275D4C (_lambda_aa8639adf3c660923fb3a4c6ce395122_--operator().c)
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x180276188 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180276A28 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::WideStringStream::operator<<(__int64 a1, __int64 a2)
{
  __int16 v2; // ax

  v2 = *(_WORD *)(a2 + 2);
  switch ( v2 )
  {
    case 1:
      *(_WORD *)(a1 + 34) = *(_WORD *)(a2 + 6);
      break;
    case 2:
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 8);
      break;
    case 0:
      *(_WORD *)(a1 + 32) = *(_WORD *)(a2 + 4);
      break;
  }
  return a1;
}
