/*
 * XREFs of ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8
 * Callers:
 *     ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180165DD0 (-StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180041918 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180052878 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180075588 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180092E84 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800AD3C4 (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C7D50 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800D4328 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x1800DFF24 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x180153758 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEBVETWTriggerInst@23@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@7@@Z @ 0x1801561A4 (-CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEBVETWTriggerIn.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x18015892C (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef@23@@Z @ 0x18015896C (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef.c)
 *     ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180159BB4 (-LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerIns.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x18015B7DC (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?_from_integral@SigGenLevel@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18015C920 (-_from_integral@SigGenLevel@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015F82C (-BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsAnalyticsEvent@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180164B44 (-IsAnalyticsEvent@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_trai.c)
 *     ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180165BA4 (-ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x18017169C (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180171868 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RE.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEAVUtcJsonEtwReader@@@Z @ 0x180171CB0 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180174A74 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019A3B8 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B224 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B270 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B358 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B3B0 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801C3EC4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1801C538C (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1801F1C44 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x1801F2604 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        struct _EVENT_RECORD *a2)
{
  int v4; // r15d
  const struct _EVENT_RECORD *v5; // rdx
  int IsTraceLoggingEvent; // eax
  int EventInformation; // eax
  Microsoft::Diagnostics::SettingsManager *v8; // rdi
  __int128 *v9; // rax
  __int64 *CachedGroupInfo; // rax
  __int64 v11; // r9
  struct Microsoft::Diagnostics::ETWTriggerInst *v12; // r8
  __int64 v13; // rdx
  std::_Ref_count_base *v14; // rcx
  double v15; // xmm6_8
  char v16; // r12
  __int64 FullyQualifiedName; // rax
  __int64 v18; // rdi
  char v19; // di
  int v20; // eax
  char v21; // si
  const struct Microsoft::Diagnostics::ITriggerDef *v22; // rax
  struct Microsoft::Diagnostics::ETWTriggerInst *v23; // rax
  unsigned int v24; // eax
  __int64 v25; // r8
  const char *v26; // r9
  struct Microsoft::Diagnostics::ETWTriggerInst *v27; // rcx
  const struct _GUID *v28; // rax
  __int64 v29; // rcx
  struct Microsoft::Diagnostics::EventSignatureBuilder *v30; // rbx
  __int64 v31; // rcx
  const void *v32; // rax
  __int64 v33; // r8
  int v34; // eax
  struct Microsoft::Diagnostics::EventSignatureBuilder *v35; // rbx
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v36; // rsi
  const struct Microsoft::Diagnostics::ITriggerDef *v37; // rax
  struct Microsoft::Diagnostics::ETWTriggerInst *v38; // rcx
  struct Microsoft::Diagnostics::ETWTriggerInst *v39; // rcx
  std::_Ref_count_base *v40; // rax
  std::_Ref_count_base *v41; // rcx
  struct Microsoft::Diagnostics::EventSignatureBuilder *v42; // rbx
  ULONGLONG TickCount64; // rax
  struct Microsoft::Diagnostics::EventSignatureBuilder *v44; // rbx
  struct Microsoft::Diagnostics::ETWTriggerInst *v45; // [rsp+40h] [rbp-168h] BYREF
  std::_Ref_count_base *v46; // [rsp+48h] [rbp-160h]
  char v47; // [rsp+50h] [rbp-158h]
  char v48; // [rsp+51h] [rbp-157h] BYREF
  _BYTE v49[6]; // [rsp+52h] [rbp-156h] BYREF
  struct Microsoft::Diagnostics::EventSignatureBuilder *v50; // [rsp+58h] [rbp-150h] BYREF
  struct Microsoft::Diagnostics::AsimovSyntheticEvent *v51; // [rsp+60h] [rbp-148h] BYREF
  void *Block; // [rsp+68h] [rbp-140h]
  int v53; // [rsp+70h] [rbp-138h] BYREF
  double v54; // [rsp+78h] [rbp-130h] BYREF
  char v55; // [rsp+81h] [rbp-127h]
  char v56; // [rsp+83h] [rbp-125h]
  __int64 v57; // [rsp+88h] [rbp-120h]
  char v58; // [rsp+90h] [rbp-118h]
  char v59; // [rsp+91h] [rbp-117h]
  __int64 v60; // [rsp+98h] [rbp-110h] BYREF
  __int64 v61; // [rsp+A0h] [rbp-108h] BYREF
  struct Microsoft::Diagnostics::ETWTriggerInst *v62; // [rsp+A8h] [rbp-100h] BYREF
  std::_Ref_count_base *v63; // [rsp+B0h] [rbp-F8h]
  struct Microsoft::Diagnostics::ETWTriggerInst *v64; // [rsp+B8h] [rbp-F0h] BYREF
  std::_Ref_count_base *v65; // [rsp+C0h] [rbp-E8h]
  _OWORD v66[3]; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v67; // [rsp+100h] [rbp-A8h]
  void *v68; // [rsp+108h] [rbp-A0h]
  __int64 v69; // [rsp+110h] [rbp-98h]
  _Mtx_t v70; // [rsp+120h] [rbp-88h] BYREF
  char v71; // [rsp+128h] [rbp-80h]
  _Mtx_t v72; // [rsp+130h] [rbp-78h] BYREF
  char v73; // [rsp+138h] [rbp-70h]
  __int64 v74; // [rsp+140h] [rbp-68h]
  __int64 v75; // [rsp+148h] [rbp-60h] BYREF
  std::_Ref_count_base *v76; // [rsp+150h] [rbp-58h]
  _BYTE v77[40]; // [rsp+158h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]
  __int16 v79; // [rsp+1C0h] [rbp+18h]
  char IsAnalyticsEvent; // [rsp+1C0h] [rbp+18h]
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v81; // [rsp+1C8h] [rbp+20h]
  bool IsTriggerApplicable; // [rsp+1C8h] [rbp+20h]

  v74 = -2LL;
  v4 = dword_1802D6908;
  if ( (dword_1802D6908 & 1) == 0 )
    return;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v45);
  *((_BYTE *)v45 + 380) &= ~0x20u;
  *((_DWORD *)v45 + 10) = v4;
  IsTraceLoggingEvent = TraceLogging::IsTraceLoggingEvent(a2, v5);
  *((_BYTE *)v45 + 641) = IsTraceLoggingEvent != 0;
  Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 53, a2);
  memset(v66, 0, sizeof(v66));
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  Block = 0LL;
  EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation((PSRWLOCK)this + 53, a2, 0LL);
  if ( EventInformation >= 0 )
  {
    Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
      v45,
      a2,
      (const struct Performance::TdhTools::CEventInformation *)v66,
      0);
    if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v45) )
    {
      if ( Block )
        operator delete(Block);
      if ( v68 )
        operator delete(v68);
      if ( v46 )
        goto LABEL_116;
      return;
    }
    v8 = xmmword_1802D67E0;
    v9 = (__int128 *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v45 + 48LL))(v45);
    CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)v8, &v75, v9);
    v12 = v45;
    v13 = CachedGroupInfo[1];
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
      v13 = CachedGroupInfo[1];
    }
    *((_QWORD *)v12 + 43) = *CachedGroupInfo;
    v14 = (std::_Ref_count_base *)*((_QWORD *)v12 + 44);
    *((_QWORD *)v12 + 44) = v13;
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    if ( v76 )
      std::_Ref_count_base::_Decref(v76);
    v47 = 2;
    LOBYTE(v11) = 2;
    Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings((__int64)this, (__int64)&v54, (__int64)v45, v11, 0);
    v15 = v54;
    *((double *)v45 + 7) = v54;
    LOBYTE(v79) = 1;
    HIBYTE(v79) = v55;
    *((_WORD *)v45 + 23) = v79;
    LOBYTE(v79) = 1;
    HIBYTE(v79) = v56;
    *((_WORD *)v45 + 22) = v79;
    *((_QWORD *)v45 + 87) = v57;
    if ( (*((_BYTE *)v45 + 688) & 2) == 0 || (v16 = 1, v58) )
      v16 = 0;
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v45);
    IsAnalyticsEvent = Microsoft::Diagnostics::AgentETWConsumer::IsAnalyticsEvent(this, FullyQualifiedName);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v70,
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1088));
    v60 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v45 + 40LL))(v45);
    v18 = *((_QWORD *)this + 157);
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>,0>>::lower_bound(
      (_QWORD *)this + 156,
      &v61,
      &v60);
    v19 = v61 != v18;
    if ( v71 )
    {
      v20 = _Mtx_unlock(v70);
      if ( v20 )
        std::_Throw_C_error(v20);
    }
    v21 = v59;
    if ( v19 && ((v4 & 0x10) == 0 || v59 || (*((_BYTE *)v45 + 382) & 1) != 0) )
      v19 = 0;
    *((_BYTE *)v45 + 381) = (v19 << 6) | *((_BYTE *)v45 + 381) & 0xBF;
    v81 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)*(&xmmword_1802D6848 + 1) + 8);
    v22 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v45 + 40LL))(v45);
    IsTriggerApplicable = Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v81, v22);
    if ( IsTriggerApplicable )
    {
      if ( !v21 )
      {
LABEL_37:
        if ( !Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(v45)
          || (v4 & 8) != 0
          || (v4 & 0x400) != 0 && IsAnalyticsEvent
          || (v4 & 4) != 0 && v16 )
        {
          if ( v15 + *((double *)this + 152) > 100.0 )
          {
            v23 = v45;
            *((_BYTE *)v45 + 381) |= 0x10u;
            *((_BYTE *)v23 + 380) &= ~0x40u;
            *((_BYTE *)v23 + 380) |= v16 << 6;
            *((_BYTE *)v45 + 380) = (IsAnalyticsEvent << 7) | *((_BYTE *)v45 + 380) & 0x7F;
          }
          goto LABEL_45;
        }
LABEL_117:
        *((_QWORD *)v45 + 7) = 0LL;
LABEL_45:
        v24 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 56);
        Microsoft::Diagnostics::SigGenLevel::_from_integral((__int64)&v53, v24);
        v51 = 0LL;
        v50 = 0LL;
        Microsoft::Diagnostics::ETWConsumer::CreateEventSchemaObjects(v53, (__int64)v45, (__int64 *)&v51, (void **)&v50);
        v27 = v45;
        if ( !v19 && (*((_BYTE *)v45 + 381) & 0x10) == 0 )
          goto LABEL_65;
        if ( (*((_BYTE *)v45 + 381) & 0x10) == 0 )
        {
          *((_QWORD *)v45 + 7) = 0x4059000000000000LL;
          *(_WORD *)((char *)v45 + 49) = 1;
          v27 = v45;
        }
        if ( *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)v27, &v48, v25, v26) != 2 )
        {
          Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
            *((Microsoft::Diagnostics::EventRateMonitor **)this + 179),
            v45);
          v28 = (const struct _GUID *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v45 + 56LL))(v45);
          if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
                 (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1328),
                 v28) )
          {
            Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(xmmword_1802D6868);
            if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, _BYTE *))(*(_QWORD *)v45 + 8LL))(
                             v45,
                             v49) == 3 )
              Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(xmmword_1802D6868);
            v30 = v50;
            if ( v50 )
            {
              std::vector<unsigned char>::_Tidy((__int64)v50);
              operator delete(v30);
            }
            if ( v51 )
              std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v29);
            if ( Block )
              operator delete(Block);
            if ( v68 )
              operator delete(v68);
            if ( v46 )
              goto LABEL_116;
            return;
          }
        }
        v27 = v45;
        if ( !v19 )
        {
LABEL_65:
          if ( !IsTriggerApplicable && (*((_BYTE *)v27 + 381) & 0x10) == 0 )
          {
            Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(xmmword_1802D6868);
            if ( Microsoft::Diagnostics::AgentETWConsumer::ShouldProviderBeDisallowed(this, v45) )
            {
              std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
                (__int64)&v72,
                (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1088));
              v32 = (const void *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v45 + 56LL))(v45);
              std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
                (__int64 *)this + 150,
                (__int64)v77,
                v33,
                v32);
              if ( v77[8] )
                (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
              if ( v73 )
              {
                v34 = _Mtx_unlock(v72);
                if ( v34 )
                  std::_Throw_C_error(v34);
              }
            }
            v35 = v50;
            if ( v50 )
            {
              std::vector<unsigned char>::_Tidy((__int64)v50);
              operator delete(v35);
            }
            if ( v51 )
              std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v31);
            if ( Block )
              operator delete(Block);
            if ( v68 )
              operator delete(v68);
            if ( v46 )
              goto LABEL_116;
            return;
          }
        }
        Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
          v27,
          a2,
          (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 656));
        Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
          v45,
          a2,
          (const struct Performance::TdhTools::CEventInformation *)v66,
          (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 656),
          v51,
          v50,
          0);
        v36 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)*(&xmmword_1802D6848 + 1) + 8);
        v37 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v45 + 40LL))(v45);
        if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v36, v37) )
          Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
            *((Microsoft::Diagnostics::AppIdMetadata **)*(&xmmword_1802D6848 + 1) + 8),
            v45);
        Microsoft::Diagnostics::ETWConsumer::LogEventSchemaSynthetic(
          v53,
          (__int64)v45,
          (__int64)v66,
          (__int64 *)&v51,
          &v50);
        v38 = v45;
        if ( (*((_BYTE *)v45 + 381) & 0x10) != 0 || v19 )
        {
          Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(v45);
          v39 = v45;
          v40 = v46;
          if ( (*((_BYTE *)v45 + 382) & 1) != 0 )
          {
            if ( v46 )
            {
              _InterlockedIncrement((volatile signed __int32 *)v46 + 2);
              v40 = v46;
            }
            v62 = v39;
            v63 = v40;
            Microsoft::Diagnostics::TriggerAggregator::AddTrigger((char *)this + 1448, &v62);
            v41 = v63;
            if ( v63 )
              std::_Ref_count_base::_Decref(v63);
            v42 = v50;
            if ( v50 )
            {
              std::vector<unsigned char>::_Tidy((__int64)v50);
              operator delete(v42);
            }
            if ( v51 )
              std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v41);
            if ( Block )
              operator delete(Block);
            if ( v68 )
              operator delete(v68);
            if ( v46 )
              goto LABEL_116;
            return;
          }
          if ( v46 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v46 + 2);
            v40 = v46;
          }
          v64 = v39;
          v65 = v40;
          Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
            (Microsoft::Diagnostics::AgentTriggerBuffer *)(xmmword_1802D68D8 + 160),
            (__int64 *)&v64);
          if ( v65 )
            std::_Ref_count_base::_Decref(v65);
          TickCount64 = GetTickCount64();
          v38 = (struct Microsoft::Diagnostics::ETWTriggerInst *)(TickCount64 - *((_QWORD *)this + 165));
          if ( (unsigned __int64)v38 >= *((_QWORD *)this + 164) )
          {
            *((_QWORD *)this + 165) = TickCount64;
            Microsoft::Diagnostics::HeartBeat::Fire(xmmword_1802D6868);
          }
        }
        v44 = v50;
        if ( v50 )
        {
          std::vector<unsigned char>::_Tidy((__int64)v50);
          operator delete(v44);
        }
        if ( v51 )
          std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v38);
        if ( Block )
          operator delete(Block);
        if ( v68 )
          operator delete(v68);
        if ( v46 )
          goto LABEL_116;
        return;
      }
      IsTriggerApplicable = 0;
    }
    if ( v21 )
      goto LABEL_117;
    goto LABEL_37;
  }
  wil::details::in1diag3::Log_Hr(
    retaddr,
    528LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
    (const char *)(unsigned int)EventInformation);
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(xmmword_1802D6868);
  if ( Block )
    operator delete(Block);
  if ( v68 )
    operator delete(v68);
  if ( v46 )
LABEL_116:
    std::_Ref_count_base::_Decref(v46);
}
