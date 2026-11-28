/*
 * XREFs of ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022BA1C
 * Callers:
 *     ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18022D740 (-StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800174B8 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18001D070 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180038B00 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180046330 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x18005B640 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x18005C3B8 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18005C7E0 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x18005CD78 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x18005DDE4 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18005E7D0 (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18005E83C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800AC33C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x1800BB58C (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C3954 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C53F0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800CBA4C (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18010BEEC (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_18010BEEC.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x18010E890 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180117268 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180119DD8 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011C608 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180125D9C (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x1801269B8 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x18012C274 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014AFC8 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180157830 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015FB4C (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x18018CDC4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D6058 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x18022D534 (-ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x18022E170 (-lower_bound@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PE.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1802303E8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180233994 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        struct _EVENT_RECORD *a2)
{
  int v4; // esi
  const struct _EVENT_RECORD *v5; // rdx
  char v6; // r12
  int EventInformation; // eax
  const struct std::nothrow_t *v8; // rdx
  const struct std::nothrow_t *v9; // rdx
  struct Microsoft::Diagnostics::ETWTriggerInst *v10; // rbx
  Microsoft::Diagnostics::SettingsManager *v11; // r15
  _OWORD *v12; // rax
  _QWORD *CachedGroupInfo; // rax
  double v14; // xmm6_8
  __int64 *v15; // rax
  __int64 v16; // r13
  struct Microsoft::Diagnostics::ETWTriggerInst *v17; // rdx
  const struct std::nothrow_t *v18; // rdx
  char v19; // r15
  const struct Microsoft::Diagnostics::ITriggerDef *v20; // rax
  bool v21; // al
  __int64 v22; // r8
  __int64 v23; // rcx
  struct Microsoft::Diagnostics::ETWTriggerInst *v24; // rax
  struct Microsoft::Diagnostics::ETWTriggerInst *v25; // rcx
  const struct _GUID *v26; // rax
  const struct std::nothrow_t *v27; // rdx
  const struct std::nothrow_t *v28; // rdx
  _OWORD *v29; // rax
  __int64 v30; // r8
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v31; // rsi
  const struct Microsoft::Diagnostics::ITriggerDef *v32; // rax
  const struct std::nothrow_t *v33; // rdx
  _FILETIME *v34; // rax
  const struct std::nothrow_t *v35; // rdx
  __int64 *v36; // rax
  __int64 v37; // r9
  ULONGLONG TickCount64; // rax
  wil *v39; // rcx
  unsigned int v40; // eax
  struct Microsoft::Diagnostics::ETWTriggerInst *v41; // [rsp+30h] [rbp-168h] BYREF
  std::_Ref_count_base *v42; // [rsp+38h] [rbp-160h]
  void *v43; // [rsp+40h] [rbp-158h] BYREF
  _BYTE v44[8]; // [rsp+48h] [rbp-150h] BYREF
  __int64 v45; // [rsp+50h] [rbp-148h] BYREF
  std::_Ref_count_base *v46; // [rsp+58h] [rbp-140h]
  __int64 v47; // [rsp+60h] [rbp-138h] BYREF
  _OWORD v48[3]; // [rsp+70h] [rbp-128h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-F8h]
  void *v50; // [rsp+A8h] [rbp-F0h]
  __int64 v51; // [rsp+B0h] [rbp-E8h]
  double v52; // [rsp+C0h] [rbp-D8h] BYREF
  char v53; // [rsp+C9h] [rbp-CFh]
  char v54; // [rsp+CBh] [rbp-CDh]
  __int64 v55; // [rsp+D0h] [rbp-C8h]
  char v56; // [rsp+D8h] [rbp-C0h]
  __int64 v57; // [rsp+E0h] [rbp-B8h] BYREF
  __m128i v58; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v59[16]; // [rsp+100h] [rbp-98h] BYREF
  _BYTE v60[16]; // [rsp+110h] [rbp-88h] BYREF
  _BYTE v61[16]; // [rsp+120h] [rbp-78h] BYREF
  __int64 v62; // [rsp+130h] [rbp-68h] BYREF
  std::_Ref_count_base *v63; // [rsp+138h] [rbp-60h]
  __int64 v64; // [rsp+140h] [rbp-58h] BYREF
  std::_Ref_count_base *v65; // [rsp+148h] [rbp-50h]
  _QWORD v66[4]; // [rsp+150h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v68; // [rsp+1B0h] [rbp+18h] BYREF
  char v69; // [rsp+1B8h] [rbp+20h] BYREF

  v4 = dword_180380930;
  if ( (dword_180380930 & 1) == 0 )
    return;
  try
  {
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v41);
    *((_BYTE *)v41 + 572) &= ~0x20u;
    *((_DWORD *)v41 + 66) = v4;
    v6 = 0;
    if ( (unsigned int)TraceLogging::IsTraceLoggingEvent(a2, v5) )
      *((_BYTE *)v41 + 929) = 1;
    else
      *((_BYTE *)v41 + 929) = 0;
    Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 53, a2);
    memset(v48, 0, sizeof(v48));
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v43 = 0LL;
    EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                         (PSRWLOCK)this + 53,
                         a2,
                         (struct Performance::TdhTools::CEventInformation *)v48,
                         (struct std::nothrow_t *)&v43,
                         0LL);
    if ( EventInformation >= 0 )
    {
      Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        v41,
        a2,
        (const struct Performance::TdhTools::CEventInformation *)v48,
        0);
      if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v41) )
      {
        if ( v43 )
          operator delete(v43, v9);
        if ( v50 )
          operator delete(v50, v9);
        if ( v42 )
          std::_Ref_count_base::_Decref(v42);
      }
      else
      {
        v10 = v41;
        v11 = qword_1803807D8;
        v12 = (_OWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v41 + 56LL))(v41);
        CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)v11, &v45, v12);
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)v10 + 67, CachedGroupInfo);
        if ( v46 )
          std::_Ref_count_base::_Decref(v46);
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings((__int64)this, (__int64)&v52, v41, 2, 0);
        v14 = v52;
        *((double *)v41 + 35) = v52;
        LOBYTE(v68) = 1;
        BYTE1(v68) = v53;
        *((_WORD *)v41 + 135) = (_WORD)v68;
        LOBYTE(v68) = 1;
        BYTE1(v68) = v54;
        *((_WORD *)v41 + 134) = (_WORD)v68;
        *((_QWORD *)v41 + 123) = v55;
        if ( (*((_BYTE *)v41 + 976) & 2) != 0 && !v56 )
          v6 = 1;
        v58 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v41, v66);
        v15 = std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
                (__int64)this + 1048,
                &v57,
                &v58);
        v45 = *((_QWORD *)this + 131);
        v16 = *v15;
        v17 = v41;
        if ( !v6 || (*((_QWORD *)v41 + 115) & 0x800000000000LL) != 0 )
        {
          v19 = 0;
          if ( *((char *)v41 + 573) >= 0 && ((v4 & 0x10) != 0 || (v4 & 0x80u) != 0 || (v4 & 0x800) != 0) )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)v59,
              (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1064));
            v68 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v41 + 48LL))(v41);
            std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::lower_bound(
              (char *)this + 1224,
              &v47,
              &v68);
            v19 = v47 != *((_QWORD *)this + 154);
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v59);
            v17 = v41;
          }
          *((_BYTE *)v17 + 573) = (v19 << 6) | *((_BYTE *)v17 + 573) & 0xBF;
          v68 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)*(&xmmword_180380840 + 1) + 8);
          v20 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v41 + 48LL))(v41);
          Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v68, v20);
          v21 = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v41);
          v23 = v45;
          if ( !v21 || (v4 & 8) != 0 || (v4 & 0x400) != 0 && v16 != v45 || (v4 & 4) != 0 && v6 )
          {
            if ( v14 + *((double *)this + 149) > 100.0 )
            {
              v24 = v41;
              *((_BYTE *)v41 + 573) |= 0x10u;
              *((_BYTE *)v24 + 572) &= ~0x40u;
              *((_BYTE *)v24 + 572) |= v6 << 6;
              *((_BYTE *)v41 + 572) = *((_BYTE *)v41 + 572) & 0x7F | (v23 != v16 ? 0x80 : 0);
            }
          }
          else
          {
            *((_QWORD *)v41 + 35) = 0LL;
          }
          v25 = v41;
          if ( v19 || (*((_BYTE *)v41 + 573) & 0x10) != 0 )
          {
            if ( (*((_BYTE *)v41 + 573) & 0x10) == 0 )
            {
              *((_QWORD *)v41 + 35) = 0x4059000000000000LL;
              LOWORD(v68) = 1;
              *(_WORD *)((char *)v41 + 273) = 1;
              v25 = v41;
            }
            if ( *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)v25, &v69, v22) != 2 )
            {
              Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
                *((Microsoft::Diagnostics::EventRateMonitor **)this + 176),
                v41);
              v26 = (const struct _GUID *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v41 + 16LL))(v41);
              if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
                     (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1304),
                     v26) )
              {
                Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*(&xmmword_180380860 + 1));
                if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, _BYTE *))(*(_QWORD *)v41 + 8LL))(
                                 v41,
                                 v44) == 3 )
                  Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*(&xmmword_180380860 + 1));
                if ( v43 )
                  operator delete(v43, v27);
                if ( v50 )
                  operator delete(v50, v27);
                if ( v42 )
                  std::_Ref_count_base::_Decref(v42);
                return;
              }
            }
            if ( v19 || (*((_BYTE *)v41 + 573) & 0x10) != 0 )
            {
              Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
                v41,
                a2,
                (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 656));
              Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
                v41,
                a2,
                (const struct Performance::TdhTools::CEventInformation *)v48,
                (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 656),
                0,
                0);
              v31 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)*(&xmmword_180380840 + 1) + 8);
              v32 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v41 + 48LL))(v41);
              if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v31, v32) )
                Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
                  *((Microsoft::Diagnostics::AppIdMetadata **)*(&xmmword_180380840 + 1) + 8),
                  v41);
              if ( (*((_BYTE *)v41 + 573) & 0x10) != 0 || v19 )
              {
                Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(v41);
                if ( *((char *)v41 + 573) < 0 )
                {
                  v34 = (_FILETIME *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                                       &v62,
                                       (__int64 *)&v41);
                  Microsoft::Diagnostics::TriggerAggregator::AddTrigger((__int64)this + 1424, v34);
                  if ( v63 )
                    std::_Ref_count_base::_Decref(v63);
                  if ( v43 )
                    operator delete(v43, v35);
                  if ( v50 )
                    operator delete(v50, v35);
                  if ( v42 )
                    std::_Ref_count_base::_Decref(v42);
                  return;
                }
                v36 = std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                        &v64,
                        (__int64 *)&v41);
                Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
                  (Microsoft::Diagnostics::AgentTriggerBuffer *)(v37 + 184),
                  v36);
                if ( v65 )
                  std::_Ref_count_base::_Decref(v65);
                TickCount64 = GetTickCount64();
                if ( TickCount64 - *((_QWORD *)this + 162) >= *((_QWORD *)this + 161) )
                {
                  *((_QWORD *)this + 162) = TickCount64;
                  Microsoft::Diagnostics::HeartBeat::Fire(*(&xmmword_180380860 + 1));
                }
              }
              if ( v43 )
                operator delete(v43, v33);
              if ( v50 )
                operator delete(v50, v33);
              if ( v42 )
                std::_Ref_count_base::_Decref(v42);
              return;
            }
          }
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(*(&xmmword_180380860 + 1));
          if ( Microsoft::Diagnostics::AgentETWConsumer::ShouldProviderBeDisallowed(this, v41) )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)v61,
              (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1064));
            v29 = (_OWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v41 + 16LL))(v41);
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
              (_QWORD *)this + 147,
              (__int64)v60,
              v30,
              v29);
            if ( v60[8] )
              (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v61);
          }
          if ( v43 )
            operator delete(v43, v28);
          if ( v50 )
            operator delete(v50, v28);
          if ( v42 )
            std::_Ref_count_base::_Decref(v42);
          return;
        }
        Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
          (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 2736),
          v41);
        if ( v43 )
          operator delete(v43, v18);
        if ( v50 )
          operator delete(v50, v18);
        if ( v42 )
          std::_Ref_count_base::_Decref(v42);
      }
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x220,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)(unsigned int)EventInformation);
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(*(&xmmword_180380860 + 1));
      if ( v43 )
        operator delete(v43, v8);
      if ( v50 )
        operator delete(v50, v8);
      if ( v42 )
        std::_Ref_count_base::_Decref(v42);
    }
  }
  catch ( ... )
  {
    Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(*(&xmmword_180380860 + 1));
    v40 = wil::ResultFromCaughtException(v39);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x2EC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)v40);
  }
}
