/*
 * XREFs of _lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator() @ 0x1800CA9A4
 * Callers:
 *     ?OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CD600 (-OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_pt.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?StringCchLengthW@@YAJPEB_W_KPEA_K@Z @ 0x18004503C (-StringCchLengthW@@YAJPEB_W_KPEA_K@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004B088 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18004ECA4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18007338C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180081FD0 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@_N@Z @ 0x1800CB75C (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1800CBD6C (-FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VAgentTr.c)
 *     ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x1800CCE5C (-LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z.c)
 *     ?ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1800CD928 (-ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTr.c)
 *     ?SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1800CEE64 (-SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?find@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@AEB_K@Z @ 0x1800D08CC (-find@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEBA-AV-$_Tree.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800ED0AC (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x18018CCDC (-StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTrace.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B513C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801F72A4 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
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
  std::_Ref_count_base *v48[2]; // [rsp+40h] [rbp-7C8h] BYREF
  unsigned int v49; // [rsp+50h] [rbp-7B8h]
  int v50; // [rsp+54h] [rbp-7B4h] BYREF
  unsigned __int64 v51; // [rsp+58h] [rbp-7B0h] BYREF
  __int128 v52; // [rsp+60h] [rbp-7A8h]
  int v53; // [rsp+70h] [rbp-798h] BYREF
  __int64 v54; // [rsp+78h] [rbp-790h] BYREF
  __int64 v55; // [rsp+80h] [rbp-788h] BYREF
  __int64 v56; // [rsp+88h] [rbp-780h] BYREF
  __int64 v57; // [rsp+90h] [rbp-778h] BYREF
  __int64 v58; // [rsp+98h] [rbp-770h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v59[2]; // [rsp+A0h] [rbp-768h] BYREF
  _Mtx_t v60; // [rsp+B0h] [rbp-758h] BYREF
  char v61; // [rsp+B8h] [rbp-750h]
  __m128i v62; // [rsp+C0h] [rbp-748h]
  _BYTE v63[8]; // [rsp+D0h] [rbp-738h] BYREF
  std::_Ref_count_base *v64; // [rsp+D8h] [rbp-730h]
  void *lpMem[4]; // [rsp+E0h] [rbp-728h] BYREF
  __int128 v66; // [rsp+100h] [rbp-708h] BYREF
  __int128 v67; // [rsp+110h] [rbp-6F8h] BYREF
  __m128i v68; // [rsp+120h] [rbp-6E8h] BYREF
  __int128 v69; // [rsp+130h] [rbp-6D8h] BYREF
  __int64 v70; // [rsp+140h] [rbp-6C8h]
  volatile signed __int32 *v71; // [rsp+148h] [rbp-6C0h]
  __int64 v72; // [rsp+150h] [rbp-6B8h] BYREF
  std::_Ref_count_base *v73; // [rsp+158h] [rbp-6B0h]
  _OWORD v74[4]; // [rsp+160h] [rbp-6A8h] BYREF
  __int64 v75; // [rsp+1A0h] [rbp-668h]
  _OWORD v76[3]; // [rsp+1B0h] [rbp-658h] BYREF
  _BYTE v77[2]; // [rsp+1E0h] [rbp-628h] BYREF
  wchar_t v78[135]; // [rsp+1E2h] [rbp-626h] BYREF
  int v79[246]; // [rsp+2F0h] [rbp-518h] BYREF
  _BYTE v80[56]; // [rsp+6C8h] [rbp-140h] BYREF
  _BYTE pData[32]; // [rsp+700h] [rbp-108h] BYREF
  __int64 *v82; // [rsp+720h] [rbp-E8h]
  __int64 v83; // [rsp+728h] [rbp-E0h]
  _BYTE *v84; // [rsp+730h] [rbp-D8h]
  __int64 v85; // [rsp+738h] [rbp-D0h]
  const unsigned __int8 *v86; // [rsp+740h] [rbp-C8h]
  __int64 v87; // [rsp+748h] [rbp-C0h]
  _BYTE v88[32]; // [rsp+750h] [rbp-B8h] BYREF
  __int64 *v89; // [rsp+770h] [rbp-98h]
  __int64 v90; // [rsp+778h] [rbp-90h]
  const unsigned __int8 *v91; // [rsp+780h] [rbp-88h]
  __int64 v92; // [rsp+788h] [rbp-80h]
  _BYTE *v93; // [rsp+790h] [rbp-78h]
  __int64 v94; // [rsp+798h] [rbp-70h]
  _BYTE v95[32]; // [rsp+7A0h] [rbp-68h] BYREF
  __int64 *v96; // [rsp+7C0h] [rbp-48h]
  __int64 v97; // [rsp+7C8h] [rbp-40h]
  int *v98; // [rsp+7D0h] [rbp-38h]
  __int64 v99; // [rsp+7D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+808h] [rbp+0h]

  lpMem[3] = (void *)-2LL;
  *(_OWORD *)v48 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v60,
    (struct _Mtx_internal_imp_t *)(*a1 + 40LL));
  v2 = *a1;
  v54 = *(_QWORD *)(*(_QWORD *)a1[1] + 8LL);
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::find(
    v2 + 120,
    &v55,
    &v54);
  if ( v55 == *(_QWORD *)(v3 + 120) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      523LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v48, (_QWORD *)(v55 + 40));
  v5 = v48[0];
  v6 = v48[0];
  if ( *((_BYTE *)v48[0] + 249) && *((_QWORD *)v48[0] + 35) && *((_BYTE *)v48[0] + 329) )
    Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(v4, v48[0], 0);
  *((_QWORD *)v6 + 42) = GetTickCount64();
  *((_BYTE *)v6 + 329) = 0;
  if ( v61 )
  {
    v9 = _Mtx_unlock(v60);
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
      if ( v48[1] )
        std::_Ref_count_base::_Decref(v48[1]);
      return 13LL;
    }
    v13 = v77;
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
    if ( v77[0] != 7 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
      {
        v56 = *(_QWORD *)(*(_QWORD *)&v16->Data1 + 8LL);
        v82 = &v56;
        v83 = 8LL;
        v84 = v77;
        v85 = 1LL;
        v86 = L"\a";
        v87 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE15F, v15, v16, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v17 = -2147024809;
      v18 = 558LL;
      goto LABEL_22;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v57 = *(_QWORD *)(*(_QWORD *)&v20->Data1 + 8LL);
      v89 = &v57;
      v90 = 8LL;
      v91 = L"\a";
      v92 = 1LL;
      v93 = v77;
      v94 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE1B7, v19, v20, 5u, (EVENT_DATA_DESCRIPTOR *)v88);
    }
    v51 = 0LL;
    v21 = StringCchLengthW(v78, 0x80uLL, &v51);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v21);
      if ( v48[1] )
        std::_Ref_count_base::_Decref(v48[1]);
      return v22;
    }
    std::wstring::assign((char *)v6 + 264, v78, v51);
    v24 = Microsoft::Diagnostics::AgentManager::SetAgentOwner(v23, v6, 0LL);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        575LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v24);
    *((_BYTE *)v5 + 249) = 1;
    *(_QWORD *)&v52 = L"AgentConnectionEstablished_0";
    *((_QWORD *)&v52 + 1) = 28LL;
    v66 = v52;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v79,
      (unsigned int)&v66,
      0x1000000,
      0,
      cData,
      0,
      0);
    v62.m128i_i64[0] = (__int64)L"AgentId";
    v62.m128i_i64[1] = 7LL;
    v25 = (char *)v6 + 264;
    if ( *((_QWORD *)v6 + 36) >= 8uLL )
      v25 = (char *)*((_QWORD *)v6 + 33);
    v26 = *((_QWORD *)v6 + 35);
    *(_QWORD *)&v52 = v25;
    *((_QWORD *)&v52 + 1) = v26;
    v67 = v52;
    v68 = v62;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v79, (__int64)v80, &v68, &v67);
    v69 = 0LL;
    v27 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v53,
            (__int64)&v69);
    v28 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v79,
            *v27);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        585LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v28);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v79);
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
      if ( v48[1] )
        std::_Ref_count_base::_Decref(v48[1]);
      return 2147942413LL;
    }
    try
    {
      v74[0] = *(_OWORD *)v30;
      v74[1] = *(_OWORD *)(v30 + 16);
      v74[2] = *(_OWORD *)(v30 + 32);
      v74[3] = *(_OWORD *)(v30 + 48);
      v75 = *(_QWORD *)(v30 + 64);
      JsonBuilder::JsonBuilder(
        (JsonBuilder *)lpMem,
        (const void *)(*(_QWORD *)(*(_QWORD *)v29 + 24LL) + 72LL),
        (unsigned int)*(_QWORD *)(*(_QWORD *)v29 + 32LL) - (unsigned int)*(_QWORD *)(*(_QWORD *)v29 + 24LL) - 72LL,
        v8);
      if ( (unsigned __int16)(qword_1803864AE - 3) > 1u )
      {
        Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage(v63, v74, lpMem, 0LL);
        LOWORD(v49) = 1;
        Consumer = Microsoft::Diagnostics::TriggerListener::GetConsumer(qword_180386368, &v72, 1u);
        v34 = *Consumer;
        v35 = (volatile signed __int32 *)Consumer[1];
        if ( v35 )
        {
          _InterlockedAdd(v35 + 2, 1u);
          v35 = (volatile signed __int32 *)Consumer[1];
        }
        v70 = v34;
        v71 = v35;
        if ( v73 )
          std::_Ref_count_base::_Decref(v73);
        Microsoft::Diagnostics::ETWConsumer::AgentEventCallback(v34, v63);
        if ( v35 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v35);
        v32 = v64;
      }
      else
      {
        LOBYTE(v31) = 1;
        Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage(v59, v74, lpMem, v31);
        *((_QWORD *)v59[0] + 35) = 0x4059000000000000LL;
        Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(*(&xmmword_1803863C0 + 1), v59[0], 0LL);
        v32 = v59[1];
      }
      if ( v32 )
        std::_Ref_count_base::_Decref(v32);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    }
    catch ( ... )
    {
      v49 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x269,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              v36);
      if ( v48[1] )
        std::_Ref_count_base::_Decref(v48[1]);
      return v49;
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
      v50 = *v38;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
      {
        v58 = *(_QWORD *)(*(_QWORD *)&v40->Data1 + 8LL);
        v96 = &v58;
        v97 = 8LL;
        v98 = &v50;
        v99 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE0C5, v39, v40, 4u, (EVENT_DATA_DESCRIPTOR *)v95);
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
        if ( v48[1] )
          std::_Ref_count_base::_Decref(v48[1]);
        return (unsigned int)v17;
      }
      v41 = Microsoft::Diagnostics::AgentManager::ProcessEscalationDataMessage(*a1, v48);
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
      v76[0] = *v45;
      v76[1] = v45[1];
      v76[2] = v45[2];
      v41 = Microsoft::Diagnostics::TraceManager::StopInactiveAgentTrace(
              xmmword_1803863A0,
              v48[0],
              (const struct Microsoft::Diagnostics::TraceIdMessage *)v76);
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
        Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest(*v46, v48);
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
              v48[0],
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
    v17 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(v48[0]);
    if ( v17 < 0 )
    {
      v18 = 668LL;
      goto LABEL_22;
    }
  }
  if ( v48[1] )
    std::_Ref_count_base::_Decref(v48[1]);
  return 0LL;
}
