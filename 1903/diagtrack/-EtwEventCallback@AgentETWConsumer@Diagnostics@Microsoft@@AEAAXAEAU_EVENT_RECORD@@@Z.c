/*
 * XREFs of ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BED10
 * Callers:
 *     ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1801C0F80 (-StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180039524 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180042AEC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180042C84 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180056CA8 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800595C0 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180077924 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18009ABB4 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800BA6C8 (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E4E58 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FCDE0 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180108878 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x18012171C (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x1801B8018 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef@23@@Z @ 0x1801B805C (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x1801BB190 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsAnalyticsEvent@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801BFCCC (-IsAnalyticsEvent@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801C0D40 (-ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@_N@Z @ 0x1801CC1F0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x1801CC404 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x1801CC830 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D08CC (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF5D4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180200734 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180200788 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18020087C (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802008D8 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18023E2D4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18023F738 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1802852B8 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x180285CAC (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        struct _EVENT_RECORD *a2)
{
  int v4; // edi
  const struct _EVENT_RECORD *v5; // rdx
  char v6; // r12
  int EventInformation; // eax
  struct Microsoft::Diagnostics::ETWTriggerInst *v8; // rsi
  Microsoft::Diagnostics::SettingsManager *v9; // r15
  __int128 *v10; // rax
  __int64 *CachedGroupInfo; // rax
  __int64 v12; // r9
  __int64 v13; // rdx
  std::_Ref_count_base *v14; // rcx
  double v15; // xmm6_8
  char v16; // r15
  char IsAnalyticsEvent; // r13
  struct Microsoft::Diagnostics::ETWTriggerInst *v18; // rdx
  int v19; // eax
  const struct Microsoft::Diagnostics::ITriggerDef *v20; // rax
  const struct _GUID *v21; // rax
  struct Microsoft::Diagnostics::ETWTriggerInst *v22; // rax
  struct Microsoft::Diagnostics::ETWTriggerInst *v23; // rcx
  const struct _GUID *v24; // rax
  _OWORD *v25; // rax
  __int64 v26; // r8
  int v27; // eax
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v28; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v29; // rax
  struct Microsoft::Diagnostics::ETWTriggerInst *v30; // rdx
  std::_Ref_count_base *v31; // rax
  Microsoft::Diagnostics::Agent *v32; // rcx
  ULONGLONG TickCount64; // rax
  wil *v34; // rcx
  unsigned int v35; // eax
  struct Microsoft::Diagnostics::ETWTriggerInst *v36; // [rsp+30h] [rbp-168h] BYREF
  std::_Ref_count_base *v37; // [rsp+38h] [rbp-160h]
  char v38; // [rsp+40h] [rbp-158h] BYREF
  _BYTE v39[7]; // [rsp+41h] [rbp-157h] BYREF
  void *v40; // [rsp+48h] [rbp-150h]
  __int64 v41; // [rsp+50h] [rbp-148h] BYREF
  __int64 v42; // [rsp+58h] [rbp-140h] BYREF
  struct Microsoft::Diagnostics::ETWTriggerInst *v43; // [rsp+60h] [rbp-138h] BYREF
  std::_Ref_count_base *v44; // [rsp+68h] [rbp-130h]
  struct Microsoft::Diagnostics::ETWTriggerInst *v45; // [rsp+70h] [rbp-128h] BYREF
  std::_Ref_count_base *v46; // [rsp+78h] [rbp-120h]
  _OWORD v47[3]; // [rsp+80h] [rbp-118h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-E8h]
  void *v49; // [rsp+B8h] [rbp-E0h]
  __int64 v50; // [rsp+C0h] [rbp-D8h]
  _Mtx_t v51; // [rsp+D0h] [rbp-C8h] BYREF
  char v52; // [rsp+D8h] [rbp-C0h]
  _Mtx_t v53; // [rsp+E0h] [rbp-B8h] BYREF
  char v54; // [rsp+E8h] [rbp-B0h]
  double v55; // [rsp+F0h] [rbp-A8h] BYREF
  char v56; // [rsp+F9h] [rbp-9Fh]
  char v57; // [rsp+FBh] [rbp-9Dh]
  __int64 v58; // [rsp+100h] [rbp-98h]
  char v59; // [rsp+108h] [rbp-90h]
  __int64 v60; // [rsp+110h] [rbp-88h]
  __int64 v61; // [rsp+118h] [rbp-80h] BYREF
  std::_Ref_count_base *v62; // [rsp+120h] [rbp-78h]
  __int128 v63; // [rsp+130h] [rbp-68h] BYREF
  _BYTE v64[16]; // [rsp+140h] [rbp-58h] BYREF
  __int128 v65; // [rsp+150h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  __int16 v67; // [rsp+1B8h] [rbp+20h]
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v68; // [rsp+1B8h] [rbp+20h]

  v60 = -2LL;
  v4 = dword_180381388;
  if ( (dword_180381388 & 1) == 0 )
    return;
  try
  {
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v36);
    *((_BYTE *)v36 + 572) &= ~0x20u;
    *((_DWORD *)v36 + 66) = v4;
    v6 = 0;
    if ( (unsigned int)TraceLogging::IsTraceLoggingEvent(a2, v5) )
      *((_BYTE *)v36 + 929) = 1;
    else
      *((_BYTE *)v36 + 929) = 0;
    Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 53, a2);
    memset(v47, 0, sizeof(v47));
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    v40 = 0LL;
    EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation((PSRWLOCK)this + 53, a2, 0LL);
    if ( EventInformation >= 0 )
    {
      Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        v36,
        a2,
        (const struct Performance::TdhTools::CEventInformation *)v47,
        0);
      if ( !Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v36) )
      {
        v8 = v36;
        v9 = xmmword_180381230;
        v10 = (__int128 *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v36 + 56LL))(v36);
        CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)v9, &v61, v10);
        v13 = CachedGroupInfo[1];
        if ( v13 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
          v13 = CachedGroupInfo[1];
        }
        *((_QWORD *)v8 + 67) = *CachedGroupInfo;
        v14 = (std::_Ref_count_base *)*((_QWORD *)v8 + 68);
        *((_QWORD *)v8 + 68) = v13;
        if ( v14 )
          std::_Ref_count_base::_Decref(v14);
        if ( v62 )
          std::_Ref_count_base::_Decref(v62);
        LOBYTE(v12) = 2;
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings((__int64)this, (__int64)&v55, (__int64)v36, v12, 0);
        v15 = v55;
        *((double *)v36 + 35) = v55;
        LOBYTE(v67) = 1;
        HIBYTE(v67) = v56;
        *((_WORD *)v36 + 135) = v67;
        LOBYTE(v67) = 1;
        HIBYTE(v67) = v57;
        *((_WORD *)v36 + 134) = v67;
        *((_QWORD *)v36 + 123) = v58;
        if ( (*((_BYTE *)v36 + 976) & 2) == 0 || (v16 = 1, v59) )
          v16 = 0;
        v63 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v36, &v65);
        IsAnalyticsEvent = Microsoft::Diagnostics::AgentETWConsumer::IsAnalyticsEvent(this, &v63);
        v18 = v36;
        if ( *((char *)v36 + 573) >= 0 && ((v4 & 0x10) != 0 || (v4 & 0x80u) != 0 || (v4 & 0x800) != 0) )
        {
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)&v51,
            (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1064));
          v41 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v36 + 48LL))(v36);
          std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>,0>>::lower_bound(
            (_QWORD *)this + 153,
            &v42,
            &v41);
          v6 = v42 != *((_QWORD *)this + 154);
          if ( v52 )
          {
            v19 = _Mtx_unlock(v51);
            if ( v19 )
              std::_Throw_C_error(v19);
          }
          v18 = v36;
        }
        *((_BYTE *)v18 + 573) = (v6 << 6) | *((_BYTE *)v18 + 573) & 0xBF;
        v68 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)xmmword_1803812A0 + 8);
        v20 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v36 + 48LL))(v36);
        Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v68, v20);
        v21 = (const struct _GUID *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v36 + 56LL))(v36);
        if ( !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v21)
          || (v4 & 8) != 0
          || (v4 & 0x400) != 0 && IsAnalyticsEvent
          || (v4 & 4) != 0 && v16 )
        {
          if ( v15 + *((double *)this + 149) > 100.0 )
          {
            v22 = v36;
            *((_BYTE *)v36 + 573) |= 0x10u;
            *((_BYTE *)v22 + 572) &= ~0x40u;
            *((_BYTE *)v22 + 572) |= v16 << 6;
            *((_BYTE *)v36 + 572) = *((_BYTE *)v36 + 572) & 0x7F | (IsAnalyticsEvent << 7);
          }
        }
        else
        {
          *((_QWORD *)v36 + 35) = 0LL;
        }
        v23 = v36;
        if ( v6 || (*((_BYTE *)v36 + 573) & 0x10) != 0 )
        {
          if ( (*((_BYTE *)v36 + 573) & 0x10) == 0 )
          {
            *((_QWORD *)v36 + 35) = 0x4059000000000000LL;
            *(_WORD *)((char *)v36 + 273) = 1;
            v23 = v36;
          }
          if ( *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)v23, &v38) != 2 )
          {
            Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
              *((Microsoft::Diagnostics::EventRateMonitor **)this + 176),
              v36);
            v24 = (const struct _GUID *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v36 + 16LL))(v36);
            if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
                   (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1304),
                   v24) )
            {
              Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(xmmword_1803812C0);
              if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, _BYTE *))(*(_QWORD *)v36 + 8LL))(
                               v36,
                               v39) == 3 )
                Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(xmmword_1803812C0);
              if ( v40 )
                operator delete(v40);
              if ( v49 )
                operator delete(v49);
              if ( v37 )
                std::_Ref_count_base::_Decref(v37);
              return;
            }
          }
          if ( v6 || (*((_BYTE *)v36 + 573) & 0x10) != 0 )
          {
            Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
              v36,
              a2,
              (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 656));
            Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
              v36,
              a2,
              (const struct Performance::TdhTools::CEventInformation *)v47,
              (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 656),
              0);
            v28 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)xmmword_1803812A0 + 8);
            v29 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v36 + 48LL))(v36);
            if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v28, v29) )
              Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
                *((Microsoft::Diagnostics::AppIdMetadata **)xmmword_1803812A0 + 8),
                v36);
            if ( (*((_BYTE *)v36 + 573) & 0x10) != 0 || v6 )
            {
              Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(v36);
              v30 = v36;
              v31 = v37;
              if ( *((char *)v36 + 573) < 0 )
              {
                if ( v37 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)v37 + 2);
                  v31 = v37;
                }
                v43 = v30;
                v44 = v31;
                Microsoft::Diagnostics::TriggerAggregator::AddTrigger((char *)this + 1424, &v43);
                if ( v44 )
                  std::_Ref_count_base::_Decref(v44);
                if ( v40 )
                  operator delete(v40);
                if ( v49 )
                  operator delete(v49);
                if ( v37 )
                  std::_Ref_count_base::_Decref(v37);
                return;
              }
              v32 = xmmword_180381320;
              if ( v37 )
              {
                _InterlockedIncrement((volatile signed __int32 *)v37 + 2);
                v31 = v37;
              }
              v45 = v30;
              v46 = v31;
              Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
                (Microsoft::Diagnostics::Agent *)((char *)v32 + 176),
                (__int64 *)&v45);
              if ( v46 )
                std::_Ref_count_base::_Decref(v46);
              TickCount64 = GetTickCount64();
              if ( TickCount64 - *((_QWORD *)this + 162) >= *((_QWORD *)this + 161) )
              {
                *((_QWORD *)this + 162) = TickCount64;
                Microsoft::Diagnostics::HeartBeat::Fire(xmmword_1803812C0);
              }
            }
            if ( v40 )
              operator delete(v40);
            if ( v49 )
              operator delete(v49);
            if ( v37 )
              std::_Ref_count_base::_Decref(v37);
            return;
          }
        }
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(xmmword_1803812C0);
        if ( Microsoft::Diagnostics::AgentETWConsumer::ShouldProviderBeDisallowed(this, v36) )
        {
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)&v53,
            (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1064));
          v25 = (_OWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v36 + 16LL))(v36);
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
            (__int64 **)this + 147,
            (__int64)v64,
            v26,
            v25);
          if ( v64[8] )
            (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
          if ( v54 )
          {
            v27 = _Mtx_unlock(v53);
            if ( v27 )
              std::_Throw_C_error(v27);
          }
        }
        if ( v40 )
          operator delete(v40);
        if ( v49 )
          operator delete(v49);
        if ( v37 )
          std::_Ref_count_base::_Decref(v37);
        return;
      }
      if ( v40 )
        operator delete(v40);
      if ( v49 )
        operator delete(v49);
      if ( v37 )
        std::_Ref_count_base::_Decref(v37);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        542LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)(unsigned int)EventInformation);
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(xmmword_1803812C0);
      if ( v40 )
        operator delete(v40);
      if ( v49 )
        operator delete(v49);
      if ( v37 )
        std::_Ref_count_base::_Decref(v37);
    }
  }
  catch ( ... )
  {
    Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(xmmword_1803812C0);
    v35 = wil::ResultFromCaughtException(v34);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      731LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)v35);
  }
}
