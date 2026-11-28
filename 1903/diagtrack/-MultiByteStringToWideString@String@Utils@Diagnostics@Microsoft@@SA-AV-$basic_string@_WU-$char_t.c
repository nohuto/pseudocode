/*
 * XREFs of ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180042EB4
 * Callers:
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@_KV?$bitset@$04@std@@@Z @ 0x1800171DC (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@_KV-$bitset@$0.c)
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x180045620 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180061F00 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA-AVJsonIterator@@AEAVJs_ea_180061F00.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180063E00 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18009F9E8 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800BC2C0 (-OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mic.c)
 *     ?GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800E92A8 (-GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@s.c)
 *     ?GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@@Z @ 0x1800E9354 (-GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trait.c)
 *     ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x1800F67B0 (-ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x180116DA0 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180126A30 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180133D70 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180144EE0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK@Z @ 0x180199E60 (-GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@DU-$char_traits.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18019C018 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B9E60 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetStringFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C39D4 (-GetStringFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C5D28 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C79BC (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1801D71F0 (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021251C (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180216458 (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180217698 (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180217B50 (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV-$basic_st.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180217EB8 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180232FE0 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 *     ?ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180249C2C (-ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIInspector@D.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ @ 0x18024A1F8 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x18024DE78 (-ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_ea_18024DE78.c)
 *     ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027A180 (-Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?ToString@CreateSifActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18027AAD0 (-ToString@CreateSifActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180037854 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  const CHAR *v4; // rbp
  int v5; // eax
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // rax
  const char *v8; // r9
  LPWSTR v10[2]; // [rsp+40h] [rbp-48h] BYREF
  __m128i si128; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v3 = *(_QWORD *)(a2 + 8);
  if ( v3 )
  {
    v4 = *(const CHAR **)a2;
    v5 = MultiByteToWideChar(0xFDE9u, 0, *(LPCCH *)a2, v3, 0LL, 0);
    cchWideChar = v5;
    if ( v5 <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x453,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)retaddr);
      __debugbreak();
    }
    std::wstring::wstring((__int64)v10, v5, 0LL);
    lpWideCharStr = (WCHAR *)v10;
    if ( si128.m128i_i64[1] >= 8uLL )
      lpWideCharStr = v10[0];
    if ( MultiByteToWideChar(0xFDE9u, 0, v4, v3, lpWideCharStr, cchWideChar) <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x458,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        v8);
      __debugbreak();
    }
    *(_OWORD *)a1 = *(_OWORD *)v10;
    *(__m128i *)(a1 + 16) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v10[0]) = 0;
    std::wstring::_Tidy_deallocate((__int64)v10);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_WORD *)a1 = 0;
  }
  return a1;
}
