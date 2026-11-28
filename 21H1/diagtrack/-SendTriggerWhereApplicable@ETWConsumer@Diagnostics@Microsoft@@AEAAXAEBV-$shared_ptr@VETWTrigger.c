/*
 * XREFs of ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18005D4D0
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180059BD0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005A890 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022790C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004FE4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1800161F0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1800392E0 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX@2.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18005CF00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18005DEF0 (-GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18005DF60 (-IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005E234 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18005E7D0 (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18005E83C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B1B6C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C3954 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C53F0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800DA948 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x18010BE3C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x18010D134 (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011F404 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x18012AB20 (--1JsonBuilder@@QEAA@XZ.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180137380 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x180142540 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014AFC8 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801531DC (-IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015FB4C (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x1802094E8 (-_Growmap@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
        Microsoft::Diagnostics::HeartBeat **a1,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        char a3,
        char a4,
        char a5,
        unsigned __int64 a6)
{
  __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  const struct Microsoft::Diagnostics::ITriggerInst *v8; // r15
  Microsoft::Diagnostics::HeartBeat **v9; // r12
  struct _Mtx_internal_imp_t *v10; // r13
  const struct Microsoft::Diagnostics::ITriggerInst *v11; // rax
  int Tenant; // eax
  __int64 v13; // r14
  char *v14; // r9
  __int64 v15; // rcx
  const wchar_t *v16; // rax
  signed __int64 v17; // r9
  wchar_t v18; // dx
  const struct Microsoft::Diagnostics::ITriggerInst *v19; // rbx
  HANDLE CurrentThread; // rax
  struct _Mtx_internal_imp_t *v21; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v22; // rbx
  int v23; // eax
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  const struct Microsoft::Diagnostics::ITriggerInst **v28; // rax
  __int64 v29; // r14
  int v30; // eax
  __int64 v31; // rax
  _QWORD *v32; // rax
  unsigned __int64 TriggerBufferSize; // rax
  int v34; // eax
  const char *v35; // r9
  int v36; // eax
  char v37; // bl
  const struct Microsoft::Diagnostics::ITriggerInst *v38; // rsi
  int v39; // eax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rax
  __int64 v42; // rcx
  double v43; // xmm1_8
  double v44; // xmm3_8
  double v45; // xmm2_8
  double v46; // xmm4_8
  double v47; // xmm0_8
  int v48; // eax
  Microsoft::Diagnostics::AppIdMetadata *v49; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v50; // rax
  Microsoft::Diagnostics::UsageAnalyzer *v51; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v52; // rax
  const struct Microsoft::Diagnostics::ITriggerDef *v53; // rax
  __int64 v54; // rcx
  const struct Microsoft::Diagnostics::ITriggerInst *v55; // rdx
  volatile signed __int32 *v56; // rax
  unsigned __int8 v57; // r14
  const struct Microsoft::Diagnostics::ITriggerInst *v58; // rcx
  const struct Microsoft::Diagnostics::ITriggerInst *v59; // r8
  Microsoft::Diagnostics::RemoteAggregatorManager *v60; // r15
  char v61; // bl
  __int64 v62; // rbx
  _QWORD *v63; // rax
  __int64 v64; // rcx
  volatile signed __int32 *v65; // rdx
  __int64 v66; // rbx
  __int64 v67; // r8
  __int64 v68; // r9
  unsigned __int64 v69; // rax
  __int64 v70; // rax
  struct _Mtx_internal_imp_t *v71; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 CycleTime; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v73; // [rsp+40h] [rbp-C0h]
  const struct Microsoft::Diagnostics::ITriggerInst *v74; // [rsp+48h] [rbp-B8h] BYREF
  const struct Microsoft::Diagnostics::ITriggerInst *v75; // [rsp+50h] [rbp-B0h] BYREF
  std::_Ref_count_base *v76; // [rsp+58h] [rbp-A8h]
  const struct Microsoft::Diagnostics::ITriggerInst *v77; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v78; // [rsp+68h] [rbp-98h]
  struct _Mtx_internal_imp_t *v79; // [rsp+70h] [rbp-90h]
  char v80; // [rsp+78h] [rbp-88h]
  __int64 v81; // [rsp+80h] [rbp-80h] BYREF
  int v82; // [rsp+88h] [rbp-78h]
  int v83; // [rsp+8Ch] [rbp-74h]
  char v84; // [rsp+90h] [rbp-70h]
  __int64 v85; // [rsp+98h] [rbp-68h] BYREF
  __int16 v86; // [rsp+A0h] [rbp-60h]
  __int64 v87; // [rsp+A8h] [rbp-58h]
  char v88; // [rsp+B0h] [rbp-50h]
  _QWORD v89[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v90; // [rsp+D0h] [rbp-30h] BYREF
  const struct Microsoft::Diagnostics::ITriggerInst *v91; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v92; // [rsp+E8h] [rbp-18h]
  __int64 v93; // [rsp+F0h] [rbp-10h]
  __int64 v94; // [rsp+F8h] [rbp-8h]
  void *lpMem; // [rsp+100h] [rbp+0h] BYREF
  char v96[16]; // [rsp+118h] [rbp+18h] BYREF
  char v97[88]; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]
  int v101; // [rsp+1A8h] [rbp+A8h] BYREF

  LOBYTE(v6) = a4;
  LOBYTE(v7) = a3;
  v8 = a2;
  v9 = a1;
  v10 = 0LL;
  if ( a5 )
    goto LABEL_82;
  while ( 1 )
  {
    if ( (_BYTE)v6 )
    {
      v49 = (Microsoft::Diagnostics::AppIdMetadata *)*((_QWORD *)*(&xmmword_180380840 + 1) + 8);
      v50 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v8
                                                                                                  + 48LL))(*(_QWORD *)v8);
      if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v49, v50) )
        Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
          v49,
          *(const struct Microsoft::Diagnostics::ITriggerInst **)v8);
      v51 = xmmword_180380890;
      v52 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v8
                                                                                                  + 48LL))(*(_QWORD *)v8);
      if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v51, v52) )
        Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(
          v51,
          *(const struct Microsoft::Diagnostics::ITriggerInst **)v8);
      v22 = (const struct Microsoft::Diagnostics::ITriggerInst *)*((_QWORD *)*(&xmmword_180380840 + 1) + 9);
      v53 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v8
                                                                                                  + 48LL))(*(_QWORD *)v8);
      if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v22, v53) )
        goto LABEL_94;
LABEL_72:
      v54 = xmmword_180380800 + 264;
      v55 = *(const struct Microsoft::Diagnostics::ITriggerInst **)v8;
      v56 = (volatile signed __int32 *)*((_QWORD *)v8 + 1);
      if ( v56 )
      {
        _InterlockedIncrement(v56 + 2);
        v56 = (volatile signed __int32 *)*((_QWORD *)v8 + 1);
      }
      v75 = v55;
      v76 = (std::_Ref_count_base *)v56;
      Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v54, &v75);
      if ( v76 )
        std::_Ref_count_base::_Decref(v76);
    }
    if ( !(_BYTE)v7 && (*(_BYTE *)(*(_QWORD *)v8 + 573LL) & 0x10) == 0 )
      return;
    v11 = *(const struct Microsoft::Diagnostics::ITriggerInst **)v8;
    if ( *(char *)(*(_QWORD *)v8 + 573LL) < 0 )
      break;
    v71 = v10;
    v90 = *(_OWORD *)&off_1802CCD18;
    Tenant = Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_1803808B0, &v90, &v71);
    if ( Tenant < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x620,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)Tenant);
    v13 = xmmword_180380800 + 104;
    v73 = xmmword_180380800 + 104;
    if ( v71 )
    {
      v14 = (char *)(*(_QWORD *)v8 + 320LL);
      v15 = *(_QWORD *)(*(_QWORD *)v8 + 336LL);
      if ( *(_QWORD *)(*(_QWORD *)v8 + 344LL) >= 8uLL )
        v14 = *(char **)v14;
      if ( v15 == 7 )
      {
        v16 = L"P-WDATP";
        v17 = v14 - (char *)L"P-WDATP";
        while ( 1 )
        {
          v18 = *(const wchar_t *)((char *)v16 + v17);
          if ( v18 < *v16 || v18 > *v16 )
            break;
          if ( v15 == 1 )
          {
            v13 = *((_QWORD *)v71 + 87);
            v73 = v13;
            break;
          }
          --v15;
          ++v16;
        }
      }
    }
    v19 = *(const struct Microsoft::Diagnostics::ITriggerInst **)v8;
    CurrentThread = GetCurrentThread();
    CycleTime = (unsigned __int64)v10;
    QueryThreadCycleTime(CurrentThread, &CycleTime);
    if ( a6 && CycleTime && CycleTime > a6 )
      v21 = (struct _Mtx_internal_imp_t *)(CycleTime - a6);
    else
      v21 = v10;
    *((_QWORD *)v19 + 104) = v21;
    v22 = *(const struct Microsoft::Diagnostics::ITriggerInst **)v8;
    v7 = *((_QWORD *)v8 + 1);
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      v7 = *((_QWORD *)v8 + 1);
    }
    v91 = v22;
    v92 = v7;
    v10 = (struct _Mtx_internal_imp_t *)(v13 + 48);
    v79 = (struct _Mtx_internal_imp_t *)(v13 + 48);
    v80 = 0;
    v23 = _Mtx_lock((_Mtx_t)(v13 + 48));
    if ( v23 )
    {
      std::_Throw_C_error(v23);
LABEL_79:
      std::_Throw_C_error(v36);
LABEL_80:
      std::_Throw_C_error(v39);
      goto LABEL_81;
    }
    v80 = 1;
    v24 = *(_QWORD *)(v13 + 32);
    if ( v24 >= *(_QWORD *)(v13 + 40) )
    {
      std::_Mutex_base::unlock((std::_Mutex_base *)(v13 + 48));
      v37 = 0;
      goto LABEL_47;
    }
    v25 = *(_QWORD *)(v13 + 16);
    if ( v25 <= v24 + 1 )
    {
      std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Growmap(v13);
      v25 = *(_QWORD *)(v13 + 16);
    }
    v26 = *(_QWORD *)(v13 + 24) & (v25 - 1);
    *(_QWORD *)(v13 + 24) = v26;
    v6 = (*(_QWORD *)(v13 + 32) + v26) & (*(_QWORD *)(v13 + 16) - 1LL);
    v27 = *(_QWORD *)(v13 + 8);
    if ( !*(_QWORD *)(v27 + 8 * v6) )
    {
      *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8 * v6) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
      v27 = *(_QWORD *)(v13 + 8);
    }
    v28 = *(const struct Microsoft::Diagnostics::ITriggerInst ***)(v27 + 8 * v6);
    *v28 = 0LL;
    v28[1] = 0LL;
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      v10 = v79;
    }
    *v28 = v22;
    v28[1] = (const struct Microsoft::Diagnostics::ITriggerInst *)v7;
    ++*(_QWORD *)(v13 + 32);
    v29 = *(_QWORD *)(v13 + 136);
    if ( v29 )
    {
      v9 = (Microsoft::Diagnostics::HeartBeat **)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v22 + 16LL))(v22);
      v87 = v29;
      v88 = 0;
      v30 = _Mtx_lock((_Mtx_t)v29);
      if ( !v30 )
      {
        v88 = 1;
        v31 = v29 + 80;
        v22 = *(const struct Microsoft::Diagnostics::ITriggerInst **)(v29 + 80);
        v6 = *((_QWORD *)v22 + 1);
        v8 = v22;
        if ( !*(_BYTE *)(v6 + 25) )
        {
          do
          {
            if ( memcmp_0((const void *)(v6 + 28), v9, 0x10uLL) < 0 )
            {
              v6 = *(_QWORD *)(v6 + 16);
            }
            else
            {
              v22 = (const struct Microsoft::Diagnostics::ITriggerInst *)v6;
              v6 = *(_QWORD *)v6;
            }
          }
          while ( !*(_BYTE *)(v6 + 25) );
          v31 = v29 + 80;
          v8 = *(const struct Microsoft::Diagnostics::ITriggerInst **)(v29 + 80);
        }
        if ( v22 == v8 )
        {
LABEL_40:
          v93 = v31;
          LOBYTE(v6) = 0;
          v94 = 0LL;
          v32 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
          *(_OWORD *)((char *)v32 + 28) = *(_OWORD *)v9;
          *((_DWORD *)v32 + 11) = 0;
          *v32 = v8;
          v32[1] = v8;
          v32[2] = v8;
          *((_WORD *)v32 + 12) = 0;
          std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_hint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
            (__int64 ***)(v29 + 80),
            &v74,
            (__int64 *)v22,
            (char *)v32 + 28,
            v32);
          v22 = v74;
        }
        else if ( memcmp_0(v9, (char *)v22 + 28, 0x10uLL) < 0 )
        {
          v31 = v29 + 80;
          goto LABEL_40;
        }
        ++*((_DWORD *)v22 + 11);
        TriggerBufferSize = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferSize(*(Microsoft::Diagnostics::TriggerBuffer **)(v29 + 168));
        if ( Microsoft::Diagnostics::TriggerBufferMonitor::IsThrottlingNeeded(
               (Microsoft::Diagnostics::TriggerBufferMonitor *)v29,
               TriggerBufferSize) )
        {
          goto LABEL_77;
        }
        goto LABEL_42;
      }
      std::_Throw_C_error(v30);
LABEL_93:
      std::_Throw_C_error(v34);
LABEL_94:
      Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(
        v22,
        *(const struct Microsoft::Diagnostics::ITriggerInst **)v8);
      goto LABEL_72;
    }
    while ( !SetEvent(*(HANDLE *)(v73 + 128)) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x91C,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v35);
LABEL_77:
      Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer((Microsoft::Diagnostics::TriggerBufferMonitor *)v29);
LABEL_42:
      v34 = _Mtx_unlock((_Mtx_t)v29);
      if ( v34 )
        goto LABEL_93;
      v8 = a2;
      v9 = a1;
    }
    v36 = _Mtx_unlock(v10);
    if ( v36 )
      goto LABEL_79;
    v37 = 1;
LABEL_47:
    if ( v7 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
    if ( !v37 )
    {
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(v9[3]);
      if ( *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)v8 + 8LL))(*(_QWORD *)v8, &a5) == 3 )
        Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(v9[3]);
      Microsoft::Diagnostics::HeartBeat::IncreaseFullTriggerBufferDroppedCounter(v9[3]);
      return;
    }
    v38 = *(const struct Microsoft::Diagnostics::ITriggerInst **)v8;
    if ( (*(_BYTE *)(*(_QWORD *)v8 + 573LL) & 2) != 0 )
    {
      v62 = *((_QWORD *)&xmmword_1803808B0 + 1);
      v63 = (_QWORD *)((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v38 + 48LL))(*(_QWORD *)v8) + 16);
      v64 = v63[2];
      if ( v63[3] >= 8uLL )
        v63 = (_QWORD *)*v63;
      v89[0] = v63;
      v89[1] = v64;
      Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v62, v89, 1LL, 1LL);
      v38 = *(const struct Microsoft::Diagnostics::ITriggerInst **)v8;
    }
    v6 = (__int64)xmmword_180380890;
    v7 = *((_QWORD *)v38 + 104);
    if ( !v7 )
      return;
    v39 = _Mtx_lock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)xmmword_180380890 + 936));
    if ( v39 )
      goto LABEL_80;
    v40 = *(_QWORD *)(v6 + 1024);
    if ( v7 < v40 )
      v40 = v7;
    *(_QWORD *)(v6 + 1024) = v40;
    v41 = *(_QWORD *)(v6 + 1032);
    if ( v41 < v7 )
      v41 = v7;
    *(_QWORD *)(v6 + 1032) = v41;
    v42 = ++*(_QWORD *)(v6 + 1016);
    if ( (v7 & 0x8000000000000000uLL) != 0LL )
    {
      v69 = v7 >> 1;
      LODWORD(v7) = v7 & 1;
      v43 = (double)(int)(v7 | v69) + (double)(int)(v7 | v69);
    }
    else
    {
      v43 = (double)(int)v7;
    }
    v44 = *(double *)(v6 + 1040);
    v45 = v43 - v44;
    if ( v42 < 0 )
    {
      v70 = *(_QWORD *)(v6 + 1016) & 1LL | ((unsigned __int64)v42 >> 1);
      v46 = (double)(int)v70 + (double)(int)v70;
    }
    else
    {
      v46 = (double)(int)v42;
    }
    v47 = v45 / v46 + v44;
    *(double *)(v6 + 1040) = v47;
    *(double *)(v6 + 1048) = (v43 - v47) * v45 + *(double *)(v6 + 1048);
    v48 = _Mtx_unlock((_Mtx_t)(v6 + 936));
    if ( !v48 )
      return;
LABEL_81:
    std::_Throw_C_error(v48);
LABEL_82:
    if ( (_BYTE)v6
      || (_BYTE)v7
      || (v58 = *(const struct Microsoft::Diagnostics::ITriggerInst **)a2,
          (*(_BYTE *)(*(_QWORD *)a2 + 573LL) & 0x10) != 0) )
    {
      v57 = 1;
      v58 = *(const struct Microsoft::Diagnostics::ITriggerInst **)a2;
    }
    else
    {
      v57 = 0;
    }
    v59 = v58;
    if ( *(_DWORD *)&CallbackContext > 4u
      && (qword_180378218 & 0x80u) != 0LL
      && (qword_180378220 & 0x80) == qword_180378220 )
    {
      v101 = v57;
      v66 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v58, v96) + 8);
      v85 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*(_QWORD *)v8, v97);
      v86 = 2 * v66;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
        v85,
        byte_18032D586,
        v67,
        v68,
        &v85,
        (__int64)&v101);
      v59 = *(const struct Microsoft::Diagnostics::ITriggerInst **)v8;
    }
    v60 = xmmword_180380920;
    if ( v57 )
    {
      JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>(&lpMem, (char *)v59 + 8);
      v61 = 5;
    }
    else
    {
      v81 = *((_QWORD *)v59 + 1);
      v82 = *((_DWORD *)v59 + 4);
      v83 = *((_DWORD *)v59 + 5);
      v84 = *((_BYTE *)v59 + 24);
      *((_QWORD *)v59 + 1) = v10;
      *((_QWORD *)v59 + 2) = v10;
      *((_BYTE *)v59 + 24) = (_BYTE)v10;
      v61 = 2;
    }
    Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent(v60);
    if ( (v61 & 2) != 0 )
    {
      v61 &= ~2u;
      JsonBuilder::~JsonBuilder((JsonBuilder *)&v81);
    }
    if ( (v61 & 1) != 0 )
      JsonInternal::PodVectorBase::Deallocate(lpMem);
    v8 = a2;
  }
  v65 = (volatile signed __int32 *)*((_QWORD *)v8 + 1);
  if ( v65 )
  {
    _InterlockedIncrement(v65 + 2);
    v65 = (volatile signed __int32 *)*((_QWORD *)v8 + 1);
  }
  v77 = v11;
  v78 = (std::_Ref_count_base *)v65;
  Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v9 + 245, &v77);
  if ( v78 )
    std::_Ref_count_base::_Decref(v78);
}
