/*
 * XREFs of _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B8088
 * Callers:
 *     ?OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801BA9A0 (-OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_pt.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x180007824 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800078C0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1800161F0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18001A8C0 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18008E150 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800AC33C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C53F0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800DF2D0 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?StringCchLengthW@@YAJPEB_W_KPEA_K@Z @ 0x18013259C (-StringCchLengthW@@YAJPEB_W_KPEA_K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180141A14 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@AEB_K@Z @ 0x18015F310 (-find@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEBA-AV-$_Tree.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@K_N@Z @ 0x1801B8CAC (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801B9588 (-FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VAgentTr.c)
 *     ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x1801BA2FC (-LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z.c)
 *     ?ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801BAAD4 (-ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTr.c)
 *     ?SetAgentContainerType@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1801BBD74 (-SetAgentContainerType@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801BBF40 (-SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801D7380 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x180214778 (-StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTrace.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022790C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall lambda_03aef430e95446dff872d83c1b4ad852_::operator()(_QWORD *a1)
{
  __int64 v2; // r10
  __int64 v3; // r10
  Microsoft::Diagnostics::AgentManager *v4; // rcx
  std::_Ref_count_base *v5; // r14
  std::_Ref_count_base *v6; // rsi
  Microsoft::Diagnostics::AgentManager *v7; // rcx
  __int64 v8; // r8
  _OWORD *v9; // rcx
  char *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  unsigned int v19; // r15d
  _QWORD *v21; // r15
  Microsoft::Diagnostics::AgentManager *v22; // rcx
  int v23; // eax
  Microsoft::Diagnostics::AgentManager *v24; // rcx
  int v25; // eax
  __int64 v26; // rax
  int *v27; // rax
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // rdx
  int v31; // r9d
  std::_Ref_count_base *v32; // rcx
  __int64 *Consumer; // rax
  __int64 v34; // r15
  volatile signed __int32 *v35; // r14
  __int64 v36; // rsi
  __int64 v37; // r8
  __int64 v38; // r9
  const char *v39; // r9
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  int v43; // eax
  wil::details::in1diag3 *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rax
  _OWORD *v47; // rcx
  _QWORD *v48; // r8
  char v49; // [rsp+40h] [rbp-738h] BYREF
  char v50; // [rsp+41h] [rbp-737h] BYREF
  char v51; // [rsp+42h] [rbp-736h] BYREF
  char v52[5]; // [rsp+43h] [rbp-735h] BYREF
  std::_Ref_count_base *v53[2]; // [rsp+48h] [rbp-730h] BYREF
  unsigned int v54; // [rsp+58h] [rbp-720h]
  int v55; // [rsp+5Ch] [rbp-71Ch] BYREF
  unsigned __int64 v56; // [rsp+60h] [rbp-718h] BYREF
  __int64 v57[2]; // [rsp+68h] [rbp-710h] BYREF
  int v58; // [rsp+78h] [rbp-700h] BYREF
  unsigned __int64 v59; // [rsp+80h] [rbp-6F8h] BYREF
  __int64 *v60; // [rsp+88h] [rbp-6F0h] BYREF
  int v61[2]; // [rsp+90h] [rbp-6E8h] BYREF
  int v62[2]; // [rsp+98h] [rbp-6E0h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-6D8h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v64[3]; // [rsp+A8h] [rbp-6D0h] BYREF
  __m128i v65; // [rsp+C0h] [rbp-6B8h]
  __int128 v66; // [rsp+D0h] [rbp-6A8h]
  __m128i v67; // [rsp+E0h] [rbp-698h]
  __m128i v68; // [rsp+F0h] [rbp-688h] BYREF
  __int64 v69; // [rsp+100h] [rbp-678h] BYREF
  __int16 v70; // [rsp+108h] [rbp-670h]
  void *lpMem[3]; // [rsp+110h] [rbp-668h] BYREF
  _BYTE v72[24]; // [rsp+128h] [rbp-650h] BYREF
  __m128i v73; // [rsp+140h] [rbp-638h] BYREF
  __int128 v74; // [rsp+150h] [rbp-628h] BYREF
  __m128i v75; // [rsp+160h] [rbp-618h] BYREF
  __int128 v76; // [rsp+170h] [rbp-608h] BYREF
  __int64 v77; // [rsp+180h] [rbp-5F8h]
  volatile signed __int32 *v78; // [rsp+188h] [rbp-5F0h]
  __int64 v79; // [rsp+190h] [rbp-5E8h] BYREF
  std::_Ref_count_base *v80; // [rsp+198h] [rbp-5E0h]
  __int64 v81; // [rsp+1A0h] [rbp-5D8h] BYREF
  __int64 v82; // [rsp+1B0h] [rbp-5C8h] BYREF
  _OWORD v83[4]; // [rsp+1C0h] [rbp-5B8h] BYREF
  __int64 v84; // [rsp+200h] [rbp-578h]
  _OWORD v85[3]; // [rsp+210h] [rbp-568h] BYREF
  char v86; // [rsp+240h] [rbp-538h] BYREF
  wchar_t v87[135]; // [rsp+242h] [rbp-536h] BYREF
  _BYTE v88[984]; // [rsp+350h] [rbp-428h] BYREF
  __int128 v89[3]; // [rsp+728h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+778h] [rbp+0h]

  *(_OWORD *)v53 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v72,
    (struct _Mtx_internal_imp_t *)(*a1 + 40LL));
  v2 = *a1;
  v59 = *(_QWORD *)(*(_QWORD *)a1[1] + 8LL);
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::find(
    (__int64 **)(v2 + 120),
    &v60,
    &v59);
  if ( v60 == *(__int64 **)(v3 + 120) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x218,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x80070490LL);
    JUMPOUT(0x1801B8A90LL);
  }
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v53, v60 + 5);
  v5 = v53[0];
  v6 = v53[0];
  if ( *((_BYTE *)v53[0] + 249) && *((_QWORD *)v53[0] + 35) && *((_BYTE *)v53[0] + 329) )
    Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(v4, v53[0], 0);
  *((_QWORD *)v6 + 42) = GetTickCount64();
  *((_BYTE *)v6 + 329) = 0;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v72);
  if ( !*(_BYTE *)a1[2] )
  {
    v8 = a1[1];
    v9 = *(_OWORD **)(*(_QWORD *)v8 + 24LL);
    if ( *(_DWORD *)(*(_QWORD *)v8 + 32LL) - (_DWORD)v9 == 258 )
    {
      v10 = &v86;
      v11 = 2LL;
      do
      {
        *(_OWORD *)v10 = *v9;
        *((_OWORD *)v10 + 1) = v9[1];
        *((_OWORD *)v10 + 2) = v9[2];
        *((_OWORD *)v10 + 3) = v9[3];
        *((_OWORD *)v10 + 4) = v9[4];
        *((_OWORD *)v10 + 5) = v9[5];
        *((_OWORD *)v10 + 6) = v9[6];
        v10 += 128;
        *((_OWORD *)v10 - 1) = v9[7];
        v9 += 8;
        --v11;
      }
      while ( v11 );
      *(_WORD *)v10 = *(_WORD *)v9;
      if ( v86 != 7 )
      {
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
        {
          v49 = 7;
          v50 = v13;
          *(_QWORD *)v61 = *(_QWORD *)(*(_QWORD *)v12 + 8LL);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
            *(__int64 *)v61,
            byte_180323D79,
            v12,
            v13,
            (__int64)v61,
            (__int64)&v50,
            (__int64)&v49);
        }
        v14 = -2147024809;
        v15 = 571LL;
        goto LABEL_15;
      }
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
      {
        v51 = 7;
        v52[0] = 7;
        *(_QWORD *)v62 = *(_QWORD *)(*(_QWORD *)v16 + 8LL);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          *(__int64 *)v62,
          byte_180323D20,
          v16,
          v17,
          (__int64)v62,
          (__int64)v52,
          (__int64)&v51);
      }
      v56 = 0LL;
      v18 = StringCchLengthW(v87, 0x80uLL, &v56);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x248,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v18);
        if ( v53[1] )
          std::_Ref_count_base::_Decref(v53[1]);
        return v19;
      }
      v65.m128i_i64[0] = (__int64)v87;
      v65.m128i_i64[1] = v56;
      v73 = v65;
      v21 = (_QWORD *)((char *)v6 + 264);
      std::wstring::assign<std::wstring_view,void>((void **)v6 + 33, &v73);
      v23 = Microsoft::Diagnostics::AgentManager::SetAgentOwner(v22, v6, 0LL);
      v24 = retaddr;
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x24C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v23);
      v25 = Microsoft::Diagnostics::AgentManager::SetAgentContainerType(v24, v6);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x24D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v25);
      *((_BYTE *)v5 + 249) = 1;
      *(_QWORD *)&v66 = L"AgentConnectionEstablished_0";
      *((_QWORD *)&v66 + 1) = 28LL;
      v74 = v66;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v88,
        (__int64)&v74,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v26 = *((_QWORD *)v6 + 35);
      if ( *((_QWORD *)v6 + 36) >= 8uLL )
        v21 = (_QWORD *)*v21;
      v68.m128i_i64[0] = (__int64)v21;
      v68.m128i_i64[1] = v26;
      v67.m128i_i64[0] = (__int64)L"AgentId";
      v67.m128i_i64[1] = 7LL;
      v75 = v67;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v88, v89, &v75, &v68);
      v76 = 0LL;
      v27 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v58,
              (__int64)&v76);
      v28 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v88,
              *v27);
      if ( v28 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x257,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v28);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v88);
      goto LABEL_87;
    }
LABEL_78:
    if ( v53[1] )
      std::_Ref_count_base::_Decref(v53[1]);
    return 13LL;
  }
  if ( *((_BYTE *)v5 + 249) && *(_BYTE *)a1[2] == 4 )
  {
    v29 = a1[1];
    v30 = *(_QWORD *)(*(_QWORD *)v29 + 24LL);
    if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v29 + 32LL) - v30) <= 0x48 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007000DLL);
      if ( v53[1] )
        std::_Ref_count_base::_Decref(v53[1]);
      return 2147942413LL;
    }
    try
    {
      v83[0] = *(_OWORD *)v30;
      v83[1] = *(_OWORD *)(v30 + 16);
      v83[2] = *(_OWORD *)(v30 + 32);
      v83[3] = *(_OWORD *)(v30 + 48);
      v84 = *(_QWORD *)(v30 + 64);
      JsonBuilder::JsonBuilder(
        (JsonBuilder *)lpMem,
        (const void *)(*(_QWORD *)(*(_QWORD *)v29 + 24LL) + 72LL),
        (unsigned int)*(_QWORD *)(*(_QWORD *)v29 + 32LL) - (unsigned int)*(_QWORD *)(*(_QWORD *)v29 + 24LL) - 72LL);
      v31 = *((_DWORD *)v53[0] + 86);
      if ( (unsigned __int16)(dword_180380946 - 3) > 1u )
      {
        Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage(
          (unsigned int)v57,
          (unsigned int)v83,
          (unsigned int)lpMem,
          v31,
          0);
        if ( byte_180380159 )
        {
          LOWORD(v54) = 1;
          Consumer = Microsoft::Diagnostics::TriggerListener::GetConsumer(xmmword_180380800, &v79, 1u);
          v34 = *Consumer;
          v35 = (volatile signed __int32 *)Consumer[1];
          if ( v35 )
          {
            _InterlockedAdd(v35 + 2, 1u);
            v35 = (volatile signed __int32 *)Consumer[1];
          }
          v77 = v34;
          v78 = v35;
          if ( v80 )
            std::_Ref_count_base::_Decref(v80);
          Microsoft::Diagnostics::ETWConsumer::AgentEventCallback(v34, v57);
          if ( v35 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v35);
        }
        else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 17LL) )
        {
          v36 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v57[0], &v81)[1];
          v69 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v57[0], &v82);
          v70 = 2 * v36;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            (int)&CallbackContext,
            (int)&unk_180323C89,
            v37,
            v38,
            &v69);
        }
        v32 = (std::_Ref_count_base *)v57[1];
      }
      else
      {
        Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage(
          (unsigned int)v64,
          (unsigned int)v83,
          (unsigned int)lpMem,
          v31,
          1);
        *((_QWORD *)v64[0] + 35) = 0x4059000000000000LL;
        Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(xmmword_180380860, v64[0], 0LL);
        v32 = v64[1];
      }
      if ( v32 )
        std::_Ref_count_base::_Decref(v32);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    }
    catch ( ... )
    {
      v54 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x282,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              v39);
      if ( v53[1] )
        std::_Ref_count_base::_Decref(v53[1]);
      return v54;
    }
    goto LABEL_87;
  }
  if ( !*((_BYTE *)v5 + 249) || *(_BYTE *)a1[2] != 5 )
  {
    if ( *((_BYTE *)v5 + 249) && *(_BYTE *)a1[2] == 8 )
    {
      if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)a1[1] + 32LL) - *(_DWORD *)(*(_QWORD *)a1[1] + 24LL)) < 0x18 )
      {
        v14 = -2147024883;
        v15 = 663LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v14);
LABEL_94:
        if ( v53[1] )
          std::_Ref_count_base::_Decref(v53[1]);
        return (unsigned int)v14;
      }
      v43 = Microsoft::Diagnostics::AgentManager::ProcessEscalationDataMessage(*a1, v53);
      v44 = retaddr;
      if ( v43 >= 0 )
        goto LABEL_87;
      v45 = 664LL;
    }
    else if ( *((_BYTE *)v5 + 249) && *(_BYTE *)a1[2] == 10 )
    {
      v46 = *(_QWORD *)a1[1];
      v47 = *(_OWORD **)(v46 + 24);
      if ( *(_DWORD *)(v46 + 32) - (_DWORD)v47 != 48 )
        goto LABEL_78;
      v85[0] = *v47;
      v85[1] = v47[1];
      v85[2] = v47[2];
      v43 = Microsoft::Diagnostics::TraceManager::StopInactiveAgentTrace(
              *(&xmmword_180380830 + 1),
              v53[0],
              (const struct Microsoft::Diagnostics::TraceIdMessage *)v85);
      v44 = retaddr;
      if ( v43 >= 0 )
        goto LABEL_87;
      v45 = 672LL;
    }
    else
    {
      if ( *((_BYTE *)v5 + 249) && *(_BYTE *)a1[2] == 11 )
      {
        v48 = (_QWORD *)a1[1];
        if ( *(_DWORD *)(*v48 + 32LL) - *(_DWORD *)(*v48 + 24LL) != 16 )
          goto LABEL_78;
        Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest(*v48, v53);
        goto LABEL_87;
      }
      if ( !*((_BYTE *)v5 + 249) || *(_BYTE *)a1[2] != 12 )
      {
        v14 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x2AF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                (const char *)0xD);
        goto LABEL_94;
      }
      v43 = Microsoft::Diagnostics::AgentManager::SetAgentOwner(
              v7,
              v53[0],
              *(struct Microsoft::Diagnostics::IoRequest **)a1[1]);
      v44 = retaddr;
      if ( v43 >= 0 )
        goto LABEL_87;
      v45 = 682LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v44,
      (void *)v45,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v43);
    goto LABEL_87;
  }
  if ( *(_DWORD *)(*(_QWORD *)a1[1] + 32LL) - *(_DWORD *)(*(_QWORD *)a1[1] + 24LL) != 4 )
    goto LABEL_78;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32784LL) )
  {
    v55 = v41;
    v63 = *(_QWORD *)(v42 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v40,
      byte_180323CC9,
      v41,
      v42,
      (__int64)&v63,
      (__int64)&v55);
  }
  *(_BYTE *)a1[3] = 1;
LABEL_87:
  if ( !*(_BYTE *)a1[3] )
  {
    v14 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(v53[0]);
    if ( v14 < 0 )
    {
      v15 = 693LL;
      goto LABEL_15;
    }
  }
  if ( v53[1] )
    std::_Ref_count_base::_Decref(v53[1]);
  return 0LL;
}
