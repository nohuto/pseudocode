/*
 * XREFs of _lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator() @ 0x1800C3484
 * Callers:
 *     ?OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C60E0 (-OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_pt.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?StringCchLengthW@@YAJPEB_W_KPEA_K@Z @ 0x18003AC9C (-StringCchLengthW@@YAJPEB_W_KPEA_K@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x180040CB8 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180044944 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180069328 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180076FE0 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@_N@Z @ 0x1800C423C (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1800C484C (-FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VAgentTr.c)
 *     ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x1800C593C (-LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z.c)
 *     ?ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1800C6408 (-ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTr.c)
 *     ?SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1800C7944 (-SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?find@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@AEB_K@Z @ 0x1800C93AC (-find@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEBA-AV-$_Tree.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E6A8C (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x18018D0AC (-StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTrace.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B55EC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801F74F0 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator()(_QWORD *a1)
{
  __int64 v2; // r10
  __int64 v3; // r10
  Microsoft::Diagnostics::AgentManager *v4; // rcx
  std::_Ref_count_base *v5; // r15
  std::_Ref_count_base *v6; // r14
  Microsoft::Diagnostics::AgentManager *v7; // rcx
  bool v8; // r9
  int v9; // eax
  __int64 v10; // r9
  _OWORD *v11; // rcx
  _OWORD *v13; // rdx
  __int64 v14; // rax
  const GUID *v15; // r8
  const GUID *v16; // r9
  int v17; // edi
  __int64 v18; // rdx
  const GUID *v19; // r8
  const GUID *v20; // r9
  int v21; // eax
  unsigned int v22; // r12d
  Microsoft::Diagnostics::AgentManager *v23; // rcx
  int v24; // eax
  char *v25; // rcx
  __int64 v26; // rax
  _DWORD *v27; // rax
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r9
  struct Microsoft::Diagnostics::ITriggerInst *v32; // rcx
  __int64 *Consumer; // rax
  __int64 v34; // r15
  volatile signed __int32 *v35; // r14
  const char *v36; // r9
  __int64 v37; // r9
  int *v38; // rcx
  const GUID *v39; // r8
  const GUID *v40; // r9
  int v41; // eax
  wil::details::in1diag3 *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rax
  _OWORD *v45; // rcx
  _QWORD *v46; // r8
  UINT32 cData; // [rsp+20h] [rbp-7E8h]
  int pData; // [rsp+28h] [rbp-7E0h]
  std::_Ref_count_base *v49[2]; // [rsp+40h] [rbp-7C8h] BYREF
  unsigned int v50; // [rsp+50h] [rbp-7B8h]
  int v51; // [rsp+54h] [rbp-7B4h] BYREF
  unsigned __int64 v52; // [rsp+58h] [rbp-7B0h] BYREF
  __int128 v53; // [rsp+60h] [rbp-7A8h]
  int v54; // [rsp+70h] [rbp-798h] BYREF
  __int64 v55; // [rsp+78h] [rbp-790h] BYREF
  __int64 v56; // [rsp+80h] [rbp-788h] BYREF
  __int64 v57; // [rsp+88h] [rbp-780h] BYREF
  __int64 v58; // [rsp+90h] [rbp-778h] BYREF
  __int64 v59; // [rsp+98h] [rbp-770h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v60[2]; // [rsp+A0h] [rbp-768h] BYREF
  _Mtx_t v61; // [rsp+B0h] [rbp-758h] BYREF
  char v62; // [rsp+B8h] [rbp-750h]
  __m128i v63; // [rsp+C0h] [rbp-748h]
  _BYTE v64[8]; // [rsp+D0h] [rbp-738h] BYREF
  std::_Ref_count_base *v65; // [rsp+D8h] [rbp-730h]
  void *lpMem[4]; // [rsp+E0h] [rbp-728h] BYREF
  __int128 v67; // [rsp+100h] [rbp-708h] BYREF
  __int128 v68; // [rsp+110h] [rbp-6F8h] BYREF
  __m128i v69; // [rsp+120h] [rbp-6E8h] BYREF
  __int128 v70; // [rsp+130h] [rbp-6D8h] BYREF
  __int64 v71; // [rsp+140h] [rbp-6C8h]
  volatile signed __int32 *v72; // [rsp+148h] [rbp-6C0h]
  __int64 v73; // [rsp+150h] [rbp-6B8h] BYREF
  std::_Ref_count_base *v74; // [rsp+158h] [rbp-6B0h]
  _OWORD v75[4]; // [rsp+160h] [rbp-6A8h] BYREF
  __int64 v76; // [rsp+1A0h] [rbp-668h]
  _OWORD v77[3]; // [rsp+1B0h] [rbp-658h] BYREF
  _BYTE v78[2]; // [rsp+1E0h] [rbp-628h] BYREF
  wchar_t v79[135]; // [rsp+1E2h] [rbp-626h] BYREF
  int v80[246]; // [rsp+2F0h] [rbp-518h] BYREF
  _BYTE v81[56]; // [rsp+6C8h] [rbp-140h] BYREF
  _BYTE v82[32]; // [rsp+700h] [rbp-108h] BYREF
  __int64 *v83; // [rsp+720h] [rbp-E8h]
  __int64 v84; // [rsp+728h] [rbp-E0h]
  _BYTE *v85; // [rsp+730h] [rbp-D8h]
  __int64 v86; // [rsp+738h] [rbp-D0h]
  const unsigned __int8 *v87; // [rsp+740h] [rbp-C8h]
  __int64 v88; // [rsp+748h] [rbp-C0h]
  _BYTE v89[32]; // [rsp+750h] [rbp-B8h] BYREF
  __int64 *v90; // [rsp+770h] [rbp-98h]
  __int64 v91; // [rsp+778h] [rbp-90h]
  const unsigned __int8 *v92; // [rsp+780h] [rbp-88h]
  __int64 v93; // [rsp+788h] [rbp-80h]
  _BYTE *v94; // [rsp+790h] [rbp-78h]
  __int64 v95; // [rsp+798h] [rbp-70h]
  _BYTE v96[32]; // [rsp+7A0h] [rbp-68h] BYREF
  __int64 *v97; // [rsp+7C0h] [rbp-48h]
  __int64 v98; // [rsp+7C8h] [rbp-40h]
  int *v99; // [rsp+7D0h] [rbp-38h]
  __int64 v100; // [rsp+7D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+808h] [rbp+0h]

  lpMem[3] = (void *)-2LL;
  *(_OWORD *)v49 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v61,
    (struct _Mtx_internal_imp_t *)(*a1 + 40LL));
  v2 = *a1;
  v55 = *(_QWORD *)(*(_QWORD *)a1[1] + 8LL);
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::find(
    v2 + 120,
    &v56,
    &v55);
  if ( v56 == *(_QWORD *)(v3 + 120) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      523LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v49, (_QWORD *)(v56 + 40));
  v5 = v49[0];
  v6 = v49[0];
  if ( *((_BYTE *)v49[0] + 249) && *((_QWORD *)v49[0] + 35) && *((_BYTE *)v49[0] + 329) )
    Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(v4, v49[0], 0);
  *((_QWORD *)v6 + 42) = GetTickCount64();
  *((_BYTE *)v6 + 329) = 0;
  if ( v62 )
  {
    v9 = _Mtx_unlock(v61);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  if ( !*(_BYTE *)a1[2] )
  {
    v10 = a1[1];
    v11 = *(_OWORD **)(*(_QWORD *)v10 + 24LL);
    if ( *(_DWORD *)(*(_QWORD *)v10 + 32LL) - (_DWORD)v11 != 258 )
    {
LABEL_12:
      if ( v49[1] )
        std::_Ref_count_base::_Decref(v49[1]);
      return 13LL;
    }
    v13 = v78;
    v14 = 2LL;
    do
    {
      *v13 = *v11;
      v13[1] = v11[1];
      v13[2] = v11[2];
      v13[3] = v11[3];
      v13[4] = v11[4];
      v13[5] = v11[5];
      v13[6] = v11[6];
      v13 += 8;
      *(v13 - 1) = v11[7];
      v11 += 8;
      --v14;
    }
    while ( v14 );
    *(_WORD *)v13 = *(_WORD *)v11;
    if ( v78[0] != 7 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
      {
        v57 = *(_QWORD *)(*(_QWORD *)&v16->Data1 + 8LL);
        v83 = &v57;
        v84 = 8LL;
        v85 = v78;
        v86 = 1LL;
        v87 = L"\a";
        v88 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D75AD, v15, v16, 5u, (EVENT_DATA_DESCRIPTOR *)v82);
      }
      v17 = -2147024809;
      v18 = 558LL;
      goto LABEL_22;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v58 = *(_QWORD *)(*(_QWORD *)&v20->Data1 + 8LL);
      v90 = &v58;
      v91 = 8LL;
      v92 = L"\a";
      v93 = 1LL;
      v94 = v78;
      v95 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D7554, v19, v20, 5u, (EVENT_DATA_DESCRIPTOR *)v89);
    }
    v52 = 0LL;
    v21 = StringCchLengthW(v79, 0x80uLL, &v52);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v21);
      if ( v49[1] )
        std::_Ref_count_base::_Decref(v49[1]);
      return v22;
    }
    std::wstring::assign((char *)v6 + 264, v79, v52);
    v24 = Microsoft::Diagnostics::AgentManager::SetAgentOwner(v23, v6, 0LL);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        575LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v24);
    *((_BYTE *)v5 + 249) = 1;
    *(_QWORD *)&v53 = L"AgentConnectionEstablished_0";
    *((_QWORD *)&v53 + 1) = 28LL;
    v67 = v53;
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v80,
      (unsigned int)&v67,
      0x1000000,
      0,
      cData,
      pData,
      0);
    v63.m128i_i64[0] = (__int64)L"AgentId";
    v63.m128i_i64[1] = 7LL;
    v25 = (char *)v6 + 264;
    if ( *((_QWORD *)v6 + 36) >= 8uLL )
      v25 = (char *)*((_QWORD *)v6 + 33);
    v26 = *((_QWORD *)v6 + 35);
    *(_QWORD *)&v53 = v25;
    *((_QWORD *)&v53 + 1) = v26;
    v68 = v53;
    v69 = v63;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v80, (__int64)v81, &v69, &v68);
    v70 = 0LL;
    v27 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v54,
            (__int64)&v70);
    v28 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v80,
            *v27);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        585LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v28);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v80);
    goto LABEL_85;
  }
  if ( *((_BYTE *)v5 + 249) && *(_BYTE *)a1[2] == 4 )
  {
    v29 = a1[1];
    v30 = *(_QWORD *)(*(_QWORD *)v29 + 24LL);
    if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v29 + 32LL) - v30) <= 0x48 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x250,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007000DLL);
      if ( v49[1] )
        std::_Ref_count_base::_Decref(v49[1]);
      return 2147942413LL;
    }
    try
    {
      v75[0] = *(_OWORD *)v30;
      v75[1] = *(_OWORD *)(v30 + 16);
      v75[2] = *(_OWORD *)(v30 + 32);
      v75[3] = *(_OWORD *)(v30 + 48);
      v76 = *(_QWORD *)(v30 + 64);
      JsonBuilder::JsonBuilder(
        (JsonBuilder *)lpMem,
        (const void *)(*(_QWORD *)(*(_QWORD *)v29 + 24LL) + 72LL),
        (unsigned int)*(_QWORD *)(*(_QWORD *)v29 + 32LL) - (unsigned int)*(_QWORD *)(*(_QWORD *)v29 + 24LL) - 72LL,
        v8);
      if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
      {
        Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage(v64, v75, lpMem, 0LL);
        LOWORD(v50) = 1;
        Consumer = Microsoft::Diagnostics::TriggerListener::GetConsumer(qword_180381258, &v73, 1u);
        v34 = *Consumer;
        v35 = (volatile signed __int32 *)Consumer[1];
        if ( v35 )
        {
          _InterlockedAdd(v35 + 2, 1u);
          v35 = (volatile signed __int32 *)Consumer[1];
        }
        v71 = v34;
        v72 = v35;
        if ( v74 )
          std::_Ref_count_base::_Decref(v74);
        Microsoft::Diagnostics::ETWConsumer::AgentEventCallback(v34, v64);
        if ( v35 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v35);
        v32 = v65;
      }
      else
      {
        LOBYTE(v31) = 1;
        Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage(v60, v75, lpMem, v31);
        *((_QWORD *)v60[0] + 35) = 0x4059000000000000LL;
        Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(*(&xmmword_1803812B0 + 1), v60[0], 0LL);
        v32 = v60[1];
      }
      if ( v32 )
        std::_Ref_count_base::_Decref(v32);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    }
    catch ( ... )
    {
      v50 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x269,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              v36);
      if ( v49[1] )
        std::_Ref_count_base::_Decref(v49[1]);
      return v50;
    }
  }
  else
  {
    if ( *((_BYTE *)v5 + 249) && *(_BYTE *)a1[2] == 5 )
    {
      v37 = a1[1];
      v38 = *(int **)(*(_QWORD *)v37 + 24LL);
      if ( *(_DWORD *)(*(_QWORD *)v37 + 32LL) - (_DWORD)v38 != 4 )
        goto LABEL_12;
      v51 = *v38;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
      {
        v59 = *(_QWORD *)(*(_QWORD *)&v40->Data1 + 8LL);
        v97 = &v59;
        v98 = 8LL;
        v99 = &v51;
        v100 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D74FD, v39, v40, 4u, (EVENT_DATA_DESCRIPTOR *)v96);
      }
      *(_BYTE *)a1[3] = 1;
      goto LABEL_85;
    }
    if ( *((_BYTE *)v5 + 249) && *(_BYTE *)a1[2] == 8 )
    {
      if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)a1[1] + 32LL) - *(_DWORD *)(*(_QWORD *)a1[1] + 24LL)) < 0x18 )
      {
        v17 = -2147024883;
        v18 = 638LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v17);
LABEL_92:
        if ( v49[1] )
          std::_Ref_count_base::_Decref(v49[1]);
        return (unsigned int)v17;
      }
      v41 = Microsoft::Diagnostics::AgentManager::ProcessEscalationDataMessage(*a1, v49);
      v42 = retaddr;
      if ( v41 >= 0 )
        goto LABEL_85;
      v43 = 639LL;
    }
    else if ( *((_BYTE *)v5 + 249) && *(_BYTE *)a1[2] == 10 )
    {
      v44 = *(_QWORD *)a1[1];
      v45 = *(_OWORD **)(v44 + 24);
      if ( *(_DWORD *)(v44 + 32) - (_DWORD)v45 != 48 )
        goto LABEL_12;
      v77[0] = *v45;
      v77[1] = v45[1];
      v77[2] = v45[2];
      v41 = Microsoft::Diagnostics::TraceManager::StopInactiveAgentTrace(
              xmmword_180381290,
              v49[0],
              (const struct Microsoft::Diagnostics::TraceIdMessage *)v77);
      v42 = retaddr;
      if ( v41 >= 0 )
        goto LABEL_85;
      v43 = 647LL;
    }
    else
    {
      if ( *((_BYTE *)v5 + 249) && *(_BYTE *)a1[2] == 11 )
      {
        v46 = (_QWORD *)a1[1];
        if ( *(_DWORD *)(*v46 + 32LL) - *(_DWORD *)(*v46 + 24LL) != 16 )
          goto LABEL_12;
        Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest(*v46, v49);
        goto LABEL_85;
      }
      if ( !*((_BYTE *)v5 + 249) || *(_BYTE *)a1[2] != 12 )
      {
        v17 = wil::details::in1diag3::Return_Win32(
                retaddr,
                662LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                (const char *)0xD);
        goto LABEL_92;
      }
      v41 = Microsoft::Diagnostics::AgentManager::SetAgentOwner(
              v7,
              v49[0],
              *(struct Microsoft::Diagnostics::IoRequest **)a1[1]);
      v42 = retaddr;
      if ( v41 >= 0 )
        goto LABEL_85;
      v43 = 657LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v42,
      v43,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v41);
  }
LABEL_85:
  if ( !*(_BYTE *)a1[3] )
  {
    v17 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(v49[0]);
    if ( v17 < 0 )
    {
      v18 = 668LL;
      goto LABEL_22;
    }
  }
  if ( v49[1] )
    std::_Ref_count_base::_Decref(v49[1]);
  return 0LL;
}
