/*
 * XREFs of ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1801FA044
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800D25A0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180008194 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanPerformEscalationDiagnosis@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@K@Z @ 0x18002E7E8 (-CanPerformEscalationDiagnosis@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenario.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180033130 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180049510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x1800D4890 (-AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimov.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x1800D585C (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800D6F04 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800D7018 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D7F04 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1800D8084 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D9B24 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800DB300 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800F8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180141F74 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18014A2FC (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x18019FEF8 (--$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$bas.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801CEE54 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1801EF87C (-IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x1801F66D8 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        int a2,
        struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *a3)
{
  char *v5; // r12
  char *v6; // r14
  Microsoft::Diagnostics::EscalationWorkItem *v7; // rcx
  int *v8; // rax
  int v9; // eax
  Microsoft::Diagnostics::ScenarioCounterStorage *v11; // rsi
  unsigned int v12; // ebx
  int v13; // r9d
  const wchar_t *v14; // rax
  __int64 v15; // rax
  _DWORD *v16; // rcx
  unsigned int v17; // r12d
  char *v18; // rsi
  __int64 v19; // r8
  __int64 v20; // r9
  int appended; // eax
  unsigned int v22; // r14d
  _QWORD *v23; // rax
  int v24; // eax
  unsigned int v25; // r14d
  unsigned __int64 *v26; // rax
  __int64 v27; // r8
  unsigned __int64 *v28; // rax
  unsigned __int64 *v29; // rax
  unsigned int *v30; // r12
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // eax
  unsigned int v35; // r14d
  unsigned __int64 *v36; // rax
  __int128 *v37; // rax
  int v38; // eax
  unsigned int v39; // r14d
  __int64 v40; // rcx
  char *v41; // rax
  char *v42; // r12
  int v43; // eax
  unsigned int v44; // r14d
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rax
  int v49; // eax
  const wchar_t *v50; // rax
  int *v51; // rax
  int v52; // eax
  unsigned int *v53; // [rsp+38h] [rbp-E30h]
  __int128 v54; // [rsp+40h] [rbp-E28h] BYREF
  _BYTE v55[8]; // [rsp+50h] [rbp-E18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-E10h] BYREF
  int v57[2]; // [rsp+60h] [rbp-E08h] BYREF
  char *v58; // [rsp+68h] [rbp-E00h]
  __int128 v59; // [rsp+70h] [rbp-DF8h] BYREF
  __int64 v60; // [rsp+80h] [rbp-DE8h]
  unsigned __int64 v61; // [rsp+88h] [rbp-DE0h]
  __int128 v62[2]; // [rsp+90h] [rbp-DD8h] BYREF
  _QWORD v63[4]; // [rsp+B0h] [rbp-DB8h] BYREF
  unsigned __int64 Src[6]; // [rsp+D0h] [rbp-D98h] BYREF
  _BYTE v65[984]; // [rsp+100h] [rbp-D68h] BYREF
  __int128 v66[3]; // [rsp+4D8h] [rbp-990h] BYREF
  int v67[246]; // [rsp+510h] [rbp-958h] BYREF
  __int128 v68[18]; // [rsp+8E8h] [rbp-580h] BYREF
  char v69; // [rsp+A10h] [rbp-458h]
  int v70[246]; // [rsp+A20h] [rbp-448h] BYREF
  __int128 v71[3]; // [rsp+DF8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E68h] [rbp+0h]

  *(_QWORD *)&v62[0] = a3;
  v57[0] = a2;
  v58 = (char *)(*((_QWORD *)this + 75) + 12LL);
  v5 = v58;
  v6 = (char *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
  SystemTimeAsFileTime = (_FILETIME)v6;
  *(_QWORD *)&v59 = L"EscalationFailed_0";
  *((_QWORD *)&v59 + 1) = 18LL;
  v54 = v59;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v65,
    (unsigned int)&v54,
    0x1000000,
    0,
    0,
    0);
  *(_QWORD *)&v59 = L"ScenarioId";
  *((_QWORD *)&v59 + 1) = 10LL;
  v54 = v59;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v65, v66, (__m128i *)&v54, v6);
  *(_QWORD *)&v59 = L"ScenarioInstanceId";
  *((_QWORD *)&v59 + 1) = 18LL;
  v54 = v59;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v65, v66, (__m128i *)&v54, v5);
  *(_QWORD *)&v59 = L"ErrorCode";
  *((_QWORD *)&v59 + 1) = 9LL;
  v54 = v59;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v65, v66, (__m128i *)&v54, (char *)v57);
  *(_QWORD *)&v59 = L"WerErrorCode";
  *((_QWORD *)&v59 + 1) = 12LL;
  v54 = v59;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v65, v66, (__m128i *)&v54, (char *)a3);
  *(_QWORD *)&v59 = L"FailedDuringPreEscalationChecks";
  *((_QWORD *)&v59 + 1) = 31LL;
  v54 = v59;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v65, v66, (__m128i *)&v54, (char *)a3 + 40);
  *(_QWORD *)&v59 = L"FailedActionName";
  *((_QWORD *)&v59 + 1) = 16LL;
  v54 = v59;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v65, v66, (__m128i *)&v54, (_QWORD *)a3 + 1);
  Microsoft::Diagnostics::EscalationWorkItem::AppendCommonEscalationSyntheticFields(
    v7,
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v65,
    a3);
  v54 = 0LL;
  v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v59,
         (__int64)&v54);
  v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::IAsimovEvent *)v65,
         *v8);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x53B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v9);
  if ( *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 1) + 280LL))(
                   *((_QWORD *)this + 1),
                   v55) != 1 )
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
    return 0LL;
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032AB4F);
  v11 = xmmword_1803829D0;
  if ( !Microsoft::Diagnostics::ScenarioCounterStorage::CanPerformEscalationDiagnosis(
          xmmword_1803829D0,
          *((const struct Microsoft::Diagnostics::IScenarioDef **)this + 1)) )
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x552,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)0x503);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
    return v12;
  }
  Microsoft::Diagnostics::ScenarioCounterStorage::IncrementEscalationDiagnosisAttempt(
    v11,
    *((const struct Microsoft::Diagnostics::IScenarioDef **)this + 1));
  *(_QWORD *)&v59 = L"ErrorCode";
  *((_QWORD *)&v59 + 1) = 9LL;
  v54 = v59;
  *(_QWORD *)&v59 = L"EscalationWorkItem_SelfDiagnosisFailed_0";
  *((_QWORD *)&v59 + 1) = 40LL;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
    (__int64)v67,
    (unsigned int)&v59,
    (__m128i *)&v54,
    v13,
    0,
    0);
  *(_QWORD *)&v59 = L"ScenarioId";
  *((_QWORD *)&v59 + 1) = 10LL;
  v54 = v59;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v67, v68, (__m128i *)&v54, v6);
  *(_QWORD *)&v59 = L"ScenarioInstanceId";
  *((_QWORD *)&v59 + 1) = 18LL;
  v54 = v59;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v67, v68, (__m128i *)&v54, v5);
  v14 = L"Completion";
  if ( *((_BYTE *)this + 576) )
    v14 = L"Failure";
  *(_QWORD *)&v59 = v14;
  *(_QWORD *)&v54 = L"EscalationType";
  *((_QWORD *)&v54 + 1) = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
    (__int64)v67,
    (__int64)v68,
    (__m128i *)&v54,
    (char **)&v59);
  v69 = 1;
  v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 288LL))(*((_QWORD *)this + 1));
  v16 = *(_DWORD **)v15;
  v17 = v57[0];
  if ( *(_QWORD *)v15 == *(_QWORD *)(v15 + 8) )
    goto LABEL_16;
  do
  {
    if ( *v16 == v57[0] )
      break;
    ++v16;
  }
  while ( v16 != *(_DWORD **)(v15 + 8) );
  if ( v16 != *(_DWORD **)(v15 + 8) )
  {
LABEL_16:
    v18 = (char *)this + 544;
    std::wstring::wstring((__int64)v63, (__int64)this + 544);
    v54 = *(_OWORD *)&off_1802D9E60;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(v63, (__m128i *)&v54, v19, v20);
    v22 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1386LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::_Tidy_deallocate((__int64)v63);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v67);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
      return v22;
    }
    *(_QWORD *)&v59 = 0LL;
    v23 = v63;
    if ( v63[3] >= 8uLL )
      v23 = (_QWORD *)v63[0];
    *(_QWORD *)&v54 = v23;
    *((_QWORD *)&v54 + 1) = v63[2];
    *(_QWORD *)v57 = 0LL;
    v24 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
            (__int64)*(&xmmword_1803829C0 + 1),
            3u,
            *(_QWORD *)&SystemTimeAsFileTime,
            (__int64)v58,
            (__int64)v57,
            &v54,
            0LL,
            (__int64)&v59);
    v25 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1396LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v24);
      std::wstring::_Tidy_deallocate((__int64)v63);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v67);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
      return v25;
    }
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v26 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Escalation Error: ");
    v28 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v26, v17, v27);
    Microsoft::Diagnostics::WideStringStream::operator<<(v28, L"\r\n");
    v29 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"WER Error: ");
    v30 = *(unsigned int **)&v62[0];
    Microsoft::Diagnostics::WideStringStream::operator<<(v29, (unsigned int)**(_DWORD **)&v62[0], v31);
    std::wstring::wstring((__int64)&v59, (__int64)this + 544);
    *(_QWORD *)&v54 = L"selfdiagnosis.txt";
    *((_QWORD *)&v54 + 1) = 17LL;
    v34 = Microsoft::Diagnostics::Utils::String::AppendPath(&v59, (__m128i *)&v54, v32, v33);
    v35 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1405LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v34);
      std::wstring::_Tidy_deallocate((__int64)&v59);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v63);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v67);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
      return v35;
    }
    v36 = Src;
    if ( Src[3] >= 8 )
      v36 = (unsigned __int64 *)Src[0];
    *(_QWORD *)&v54 = v36;
    *((_QWORD *)&v54 + 1) = Src[2];
    v62[0] = v54;
    v37 = &v59;
    if ( v61 >= 8 )
      v37 = (__int128 *)v59;
    *(_QWORD *)&v54 = v37;
    *((_QWORD *)&v54 + 1) = v60;
    v38 = Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(&v54, v62);
    v39 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1406LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v38);
      std::wstring::_Tidy_deallocate((__int64)&v59);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v63);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v67);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
      return v39;
    }
    std::wstring::_Tidy_deallocate((__int64)&v59);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( *(_BYTE *)(*((_QWORD *)this + 73) + 41LL) )
    {
      if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
      {
        v55[0] = v46;
        v42 = (char *)SystemTimeAsFileTime;
        *(_FILETIME *)&v62[0] = SystemTimeAsFileTime;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
          v45,
          byte_18032AAEB,
          v46,
          v47,
          v62,
          (__int64)v55);
      }
      else
      {
        v42 = (char *)SystemTimeAsFileTime;
      }
    }
    else
    {
      v62[1] = (__int128)_mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v62[0]) = 0;
      v40 = *((_QWORD *)this + 70);
      v41 = (char *)this + 544;
      if ( *((_QWORD *)this + 71) >= 8uLL )
        v41 = *(char **)v18;
      *(_QWORD *)&v54 = v41;
      *((_QWORD *)&v54 + 1) = v40;
      std::wstring::assign<std::wstring_view,void>((void **)v62, (__m128i *)&v54);
      v53 = v30;
      v42 = (char *)SystemTimeAsFileTime;
      v43 = Microsoft::Diagnostics::WERLoggerBase::SendReport(
              v62,
              *(_QWORD *)&SystemTimeAsFileTime,
              v58,
              2LL,
              0,
              0,
              0,
              v53);
      v44 = v43;
      if ( v43 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1423LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v43);
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::wstring::_Tidy_deallocate((__int64)v63);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v67);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
        return v44;
      }
      std::wstring::_Tidy_deallocate((__int64)v62);
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v48 = *((_QWORD *)this + 70);
    if ( *((_QWORD *)this + 71) >= 8uLL )
      v18 = *(char **)v18;
    *(_QWORD *)&v54 = v18;
    *((_QWORD *)&v54 + 1) = v48;
    v49 = Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory(
            (__int64)this,
            &v54,
            1,
            *(_QWORD *)&SystemTimeAsFileTime);
    if ( v49 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x59F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v49);
    v69 = 0;
    *(_QWORD *)&v54 = L"EscalationSelfDiagnosisSucceeded_0";
    *((_QWORD *)&v54 + 1) = 34LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v70,
      (unsigned int)&v54,
      0x1000000,
      0,
      0,
      0);
    *(_QWORD *)&v54 = L"ScenarioId";
    *((_QWORD *)&v54 + 1) = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v70, v71, (__m128i *)&v54, v42);
    *(_QWORD *)&v54 = L"ScenarioInstanceId";
    *((_QWORD *)&v54 + 1) = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v70, v71, (__m128i *)&v54, v58);
    v50 = L"Completion";
    if ( *((_BYTE *)this + 576) )
      v50 = L"Failure";
    *(_QWORD *)&v62[0] = v50;
    *(_QWORD *)&v54 = L"EscalationType";
    *((_QWORD *)&v54 + 1) = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
      (__int64)v70,
      (__int64)v71,
      (__m128i *)&v54,
      (char **)v62);
    v54 = 0LL;
    v51 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v59,
            (__int64)&v54);
    v52 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v70,
            *v51);
    if ( v52 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5AF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v52);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032AAA8);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v70);
    std::wstring::_Tidy_deallocate((__int64)v63);
  }
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v67);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
  return 0LL;
}
