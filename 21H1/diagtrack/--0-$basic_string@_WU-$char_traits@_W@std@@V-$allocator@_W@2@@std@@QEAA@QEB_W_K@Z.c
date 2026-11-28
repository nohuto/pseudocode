/*
 * XREFs of ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800528A0
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180017D08 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180020C38 (-IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180021AF8 (-ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$multimap@V-$basic_strin.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180023614 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180050028 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Emplace_reallocate@PEB_WAEA_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAPEB_WAEA_K@Z @ 0x1800521AC (--$_Emplace_reallocate@PEB_WAEA_K@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180052644 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x18005C3B8 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18005E83C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180075D10 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180086020 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A35A0 (-ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A5560 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1800C3508 (-AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1800C3D50 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?GetServerAndPathFromUri@Os@Utils@Diagnostics@Microsoft@@SA?AU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800D0A40 (-GetServerAndPathFromUri@Os@Utils@Diagnostics@Microsoft@@SA-AU-$pair@V-$basic_string@_WU-$char_t.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800D9680 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800DA948 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     _lambda_ebbc97f581ea27cd62e845b26ee825a5_::operator() @ 0x1800E4AE8 (_lambda_ebbc97f581ea27cd62e845b26ee825a5_--operator().c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800F1E30 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F23FC (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1800F2690 (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180104220 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x18011CC20 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?CacheFilterResult@DeploymentFilterParseCache@Diagnostics@Microsoft@@QEAAX_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1VResult@Filters@23@@Z @ 0x18013DBD4 (-CacheFilterResult@DeploymentFilterParseCache@Diagnostics@Microsoft@@QEAAX_KV-$basic_string_view.c)
 *     _lambda_3da54dccd64bd7322cb56dd931b4a338_::operator() @ 0x18014CC14 (_lambda_3da54dccd64bd7322cb56dd931b4a338_--operator().c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18014D868 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@PEB_WAEA_K@?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU01@$$QEAPEB_WAEA_K@Z @ 0x180155664 (--$_Buynode@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$_ea_180155664.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@K_N@Z @ 0x1801B8CAC (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801F1D14 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@_KEEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@Z @ 0x1801F6498 (--0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@_KEEV-$basic_string_view@_WU-$char_traits.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180210E84 (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802259D4 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18022CB8C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18022FE7C (-LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18025FDC0 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?GetReparsePointInfo@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@2@Z @ 0x180272EF8 (-GetReparsePointInfo@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_t.c)
 *     ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N2@Z @ 0x180273848 (-QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V-$basic_st.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x180273E6C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180273E6C.c)
 *     ?EnumerateServicesInProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180280A58 (-EnumerateServicesInProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$vector@V-$basic_string@_WU.c)
 *     ?GetPathlessProcessName@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x1802819F4 (-GetPathlessProcessName@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$c.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180171FD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

char **__fastcall std::wstring::wstring(char **a1, void *Src, unsigned __int64 a3)
{
  unsigned __int64 v5; // rbp
  char *v7; // rsi
  __int64 v8; // rbx
  __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  size_t v13; // rdx
  void *v14; // rsi
  char *v15; // rcx
  const struct std::nothrow_t *v16; // rdx
  char *v17; // r8
  char *v18; // rcx
  size_t v19; // rcx
  void *v20; // rax

  a1[3] = (char *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  v5 = (unsigned __int64)a1[3];
  if ( a3 > v5 )
  {
    v10 = 0x7FFFFFFFFFFFFFFELL;
    if ( a3 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(a1);
    if ( (a3 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v11 = v5 >> 1;
      if ( v5 <= 0x7FFFFFFFFFFFFFFELL - (v5 >> 1) )
      {
        v10 = v11 + v5;
        if ( (a3 | 7) >= v11 + v5 )
          v10 = a3 | 7;
      }
    }
    v12 = -1LL;
    v13 = 2 * (v10 + 1);
    if ( (unsigned __int64)(v10 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v13 = -1LL;
    if ( v13 >= 0x1000 )
      goto LABEL_23;
    if ( v13 )
      v14 = operator new(v13);
    else
      v14 = 0LL;
    while ( 1 )
    {
      a1[3] = (char *)v10;
      v10 = 2 * a3;
      a1[2] = (char *)a3;
      memcpy_0(v14, Src, 2 * a3);
      *((_WORD *)v14 + a3) = 0;
      if ( v5 < 8 )
        break;
      v15 = *a1;
      v16 = (const struct std::nothrow_t *)(2 * v5 + 2);
      if ( (unsigned __int64)v16 < 0x1000 )
        goto LABEL_19;
      v17 = (char *)*((_QWORD *)v15 - 1);
      v16 = (const struct std::nothrow_t *)(2 * v5 + 41);
      v18 = (char *)(v15 - v17);
      if ( (unsigned __int64)(v18 - 8) <= 0x1F )
      {
        v15 = v17;
LABEL_19:
        operator delete(v15, v16);
        break;
      }
      do
      {
        _o__invalid_parameter_noinfo_noreturn(v18, v16);
        __debugbreak();
LABEL_23:
        v19 = v13 + 39;
        if ( v13 + 39 < v13 )
          v19 = v12;
        v20 = operator new(v19);
      }
      while ( !v20 );
      v14 = (void *)(((unsigned __int64)v20 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v14 - 1) = v20;
    }
    *a1 = (char *)v14;
  }
  else
  {
    v7 = (char *)a1;
    if ( v5 >= 8 )
      v7 = *a1;
    v8 = 2 * a3;
    a1[2] = (char *)a3;
    memmove_0(v7, Src, 2 * a3);
    *(_WORD *)&v7[v8] = 0;
  }
  return a1;
}
