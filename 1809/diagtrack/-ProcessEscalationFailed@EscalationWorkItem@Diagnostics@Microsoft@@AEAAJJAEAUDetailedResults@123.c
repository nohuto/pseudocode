/*
 * XREFs of ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180147E60
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180144AA0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800514E8 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180064C4C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180075334 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N33AEAJ@Z @ 0x1800C1810 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@V-$basic_st.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800C7694 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x1800DAA78 (--$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$bas.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1800E7E04 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?CanPerformEscalationDiagnosis@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@K@Z @ 0x18012E554 (-CanPerformEscalationDiagnosis@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenario.c)
 *     ?IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x18012F418 (-IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180141B54 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141DC0 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x18014248C (-AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimov.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142804 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        unsigned int a2,
        struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *a3)
{
  _QWORD *v5; // r12
  __int64 v6; // rcx
  __int64 v7; // r14
  Microsoft::Diagnostics::EscalationWorkItem *v8; // rcx
  _DWORD *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  int v12; // eax
  const char *v13; // r9
  __int64 result; // rax
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  Microsoft::Diagnostics::ScenarioCounterStorage *v18; // rsi
  unsigned int v19; // ebx
  __int64 v20; // r9
  const wchar_t *v21; // rax
  __int64 v22; // rax
  _DWORD *v23; // rcx
  unsigned int v24; // r12d
  char **v25; // rsi
  int appended; // eax
  unsigned int v27; // r14d
  _QWORD *v28; // rax
  int v29; // eax
  unsigned int v30; // r14d
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // r12
  int v35; // eax
  unsigned int v36; // r14d
  _QWORD *v37; // rax
  _FILETIME *v38; // rax
  int v39; // eax
  unsigned int v40; // r14d
  char *v41; // rdx
  __int64 *v42; // rax
  int v43; // eax
  unsigned int v44; // r14d
  UINT32 cData; // edx
  const struct _TlgProvider_t *v46; // rcx
  const GUID *v47; // r8
  const GUID *v48; // r9
  char *v49; // rcx
  __int64 v50; // rax
  int v51; // eax
  const wchar_t *v52; // rax
  _DWORD *v53; // rax
  __int64 v54; // r8
  const char *v55; // r9
  int v56; // eax
  const struct _TlgProvider_t *v57; // rcx
  const GUID *v58; // r8
  const GUID *v59; // r9
  char v60[8]; // [rsp+50h] [rbp-C18h] BYREF
  unsigned int v61; // [rsp+58h] [rbp-C10h] BYREF
  __int64 v62; // [rsp+60h] [rbp-C08h]
  _QWORD *v63; // [rsp+68h] [rbp-C00h]
  __int64 v64; // [rsp+70h] [rbp-BF8h]
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+80h] [rbp-BE8h] BYREF
  __int64 v66; // [rsp+90h] [rbp-BD8h]
  unsigned __int64 v67; // [rsp+98h] [rbp-BD0h]
  __int128 v68[2]; // [rsp+A0h] [rbp-BC8h] BYREF
  __m128i v69[49]; // [rsp+C0h] [rbp-BA8h] BYREF
  __m128i v70[4]; // [rsp+3D0h] [rbp-898h] BYREF
  _BYTE v71[784]; // [rsp+410h] [rbp-858h] BYREF
  _BYTE v72[296]; // [rsp+720h] [rbp-548h] BYREF
  char v73; // [rsp+848h] [rbp-420h]
  _BYTE v74[784]; // [rsp+850h] [rbp-418h] BYREF
  _BYTE v75[64]; // [rsp+B60h] [rbp-108h] BYREF
  int v76[4]; // [rsp+BA0h] [rbp-C8h] BYREF
  _QWORD pData[4]; // [rsp+BC0h] [rbp-A8h] BYREF
  _QWORD v78[8]; // [rsp+BE0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C68h] [rbp+0h]

  v64 = -2LL;
  *(_QWORD *)&v68[0] = a3;
  v61 = a2;
  v5 = (_QWORD *)(*((_QWORD *)this + 75) + 12LL);
  v63 = v5;
  v6 = *((_QWORD *)this + 1);
  try
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6);
    v62 = v7;
    SystemTimeAsFileTime[0] = (_FILETIME)L"EscalationFailed_0";
    SystemTimeAsFileTime[1] = (_FILETIME)18LL;
    *(_OWORD *)v76 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v69,
      (__int128 *)v76,
      0x1000000LL,
      0x800000000000LL,
      0,
      0);
    SystemTimeAsFileTime[0] = (_FILETIME)L"ScenarioId";
    SystemTimeAsFileTime[1] = (_FILETIME)10LL;
    *(_OWORD *)v76 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v69, (__int64)v70, (__m128i *)v76, v7);
    SystemTimeAsFileTime[0] = (_FILETIME)L"ScenarioInstanceId";
    SystemTimeAsFileTime[1] = (_FILETIME)18LL;
    *(_OWORD *)v76 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      (__int64)v69,
      (__int64)v70,
      (__m128i *)v76,
      (__int64)v5);
    SystemTimeAsFileTime[0] = (_FILETIME)L"ErrorCode";
    SystemTimeAsFileTime[1] = (_FILETIME)9LL;
    *(_OWORD *)v76 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
      (__int64)v69,
      (__int64)v70,
      (__m128i *)v76,
      (__int64)&v61);
    SystemTimeAsFileTime[0] = (_FILETIME)L"WerErrorCode";
    SystemTimeAsFileTime[1] = (_FILETIME)12LL;
    *(_OWORD *)v76 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
      (__int64)v69,
      (__int64)v70,
      (__m128i *)v76,
      (__int64)a3);
    SystemTimeAsFileTime[0] = (_FILETIME)L"FailedDuringPreEscalationChecks";
    SystemTimeAsFileTime[1] = (_FILETIME)31LL;
    *(_OWORD *)v76 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(
      (__int64)v69,
      (__int64)v70,
      (__m128i *)v76,
      (__int64)a3 + 40);
    SystemTimeAsFileTime[0] = (_FILETIME)L"FailedActionName";
    SystemTimeAsFileTime[1] = (_FILETIME)16LL;
    *(_OWORD *)v76 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      (int)v69,
      v70,
      (__m128i *)v76,
      (_QWORD *)a3 + 1);
    Microsoft::Diagnostics::EscalationWorkItem::AppendCommonEscalationSyntheticFields(v8, v69, a3);
    *(_OWORD *)v76 = 0LL;
    v9 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     (unsigned __int64)SystemTimeAsFileTime,
                     (unsigned __int8 **)v76);
    v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v69,
            *v9,
            v10,
            v11);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1221LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v12);
    if ( *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 1) + 280LL))(
                     *((_QWORD *)this + 1),
                     v60) != 1 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v69);
      return 0LL;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      TlgWrite(v15, &unk_1802B47AD, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v18 = *(&xmmword_180344FA0 + 1);
    if ( !Microsoft::Diagnostics::ScenarioCounterStorage::CanPerformEscalationDiagnosis(
            *(&xmmword_180344FA0 + 1),
            *((const struct Microsoft::Diagnostics::IScenarioDef **)this + 1)) )
    {
      v19 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1244LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
              (const char *)0x503);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v69);
      return v19;
    }
    Microsoft::Diagnostics::ScenarioCounterStorage::IncrementEscalationDiagnosisAttempt(
      v18,
      *((const struct Microsoft::Diagnostics::IScenarioDef **)this + 1));
    SystemTimeAsFileTime[0] = (_FILETIME)L"ErrorCode";
    SystemTimeAsFileTime[1] = (_FILETIME)9LL;
    *(_OWORD *)v76 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    SystemTimeAsFileTime[0] = (_FILETIME)L"EscalationWorkItem_SelfDiagnosisFailed_0";
    SystemTimeAsFileTime[1] = (_FILETIME)40LL;
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
      (__int64)v71,
      (__int128 *)SystemTimeAsFileTime,
      (__m128i *)v76,
      v20,
      0,
      0);
    SystemTimeAsFileTime[0] = (_FILETIME)L"ScenarioId";
    SystemTimeAsFileTime[1] = (_FILETIME)10LL;
    *(_OWORD *)v76 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v71, (__int64)v72, (__m128i *)v76, v7);
    SystemTimeAsFileTime[0] = (_FILETIME)L"ScenarioInstanceId";
    SystemTimeAsFileTime[1] = (_FILETIME)18LL;
    *(_OWORD *)v76 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      (__int64)v71,
      (__int64)v72,
      (__m128i *)v76,
      (__int64)v5);
    v21 = L"Completion";
    if ( *((_BYTE *)this + 576) )
      v21 = L"Failure";
    SystemTimeAsFileTime[0] = (_FILETIME)v21;
    *(_QWORD *)v76 = L"EscalationType";
    *(_QWORD *)&v76[2] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
      (__int64)v71,
      (__int64)v72,
      (__m128i *)v76,
      (__int64 *)SystemTimeAsFileTime);
    v73 = 1;
    v22 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 288LL))(*((_QWORD *)this + 1));
    v23 = *(_DWORD **)v22;
    v24 = v61;
    if ( *(_QWORD *)v22 == *(_QWORD *)(v22 + 8) )
      goto LABEL_17;
    do
    {
      if ( *v23 == v61 )
        break;
      ++v23;
    }
    while ( v23 != *(_DWORD **)(v22 + 8) );
    if ( v23 != *(_DWORD **)(v22 + 8) )
    {
LABEL_17:
      v25 = (char **)((char *)this + 544);
      std::wstring::wstring((__int64)pData);
      *(_OWORD *)v76 = *(_OWORD *)&off_180267F20;
      appended = Microsoft::Diagnostics::Utils::String::AppendPath(pData, (__m128i *)v76);
      v27 = appended;
      if ( appended < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)appended);
        std::wstring::_Tidy_deallocate((__int64)pData);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v71);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v69);
        return v27;
      }
      SystemTimeAsFileTime[0] = 0LL;
      v28 = pData;
      if ( pData[3] >= 8uLL )
        v28 = (_QWORD *)pData[0];
      *(_QWORD *)v76 = v28;
      *(_QWORD *)&v76[2] = pData[2];
      LOWORD(v61) = 0;
      BYTE2(v61) = 0;
      v29 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
              (__int64)xmmword_180344FA0,
              3u,
              v62,
              (__int64)v63,
              (__int64)SystemTimeAsFileTime,
              (__int128 *)v76,
              0LL,
              (__int64)&v61);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v29);
        std::wstring::_Tidy_deallocate((__int64)pData);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v71);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v69);
        return v30;
      }
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v78);
      v31 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v78, (__int64)L"Escalation Error: ");
      v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, v24);
      Microsoft::Diagnostics::WideStringStream::operator<<(v32, (__int64)L"\r\n");
      v33 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v78, (__int64)L"WER Error: ");
      v34 = *(_QWORD *)&v68[0];
      Microsoft::Diagnostics::WideStringStream::operator<<(v33, **(_DWORD **)&v68[0]);
      std::wstring::wstring((__int64)SystemTimeAsFileTime);
      *(_QWORD *)v76 = L"selfdiagnosis.txt";
      *(_QWORD *)&v76[2] = 17LL;
      v35 = Microsoft::Diagnostics::Utils::String::AppendPath(SystemTimeAsFileTime, (__m128i *)v76);
      v36 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x507,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v35);
        std::wstring::_Tidy_deallocate((__int64)SystemTimeAsFileTime);
        std::wstring::_Tidy_deallocate((__int64)v78);
        std::wstring::_Tidy_deallocate((__int64)pData);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v71);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v69);
        return v36;
      }
      v37 = v78;
      if ( v78[3] >= 8uLL )
        v37 = (_QWORD *)v78[0];
      *(_QWORD *)v76 = v37;
      *(_QWORD *)&v76[2] = v78[2];
      v68[0] = *(_OWORD *)v76;
      v38 = SystemTimeAsFileTime;
      if ( v67 >= 8 )
        v38 = (_FILETIME *)SystemTimeAsFileTime[0];
      *(_QWORD *)v76 = v38;
      *(_QWORD *)&v76[2] = v66;
      v39 = Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile((__m128i *)v76, v68);
      v40 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x508,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v39);
        std::wstring::_Tidy_deallocate((__int64)SystemTimeAsFileTime);
        std::wstring::_Tidy_deallocate((__int64)v78);
        std::wstring::_Tidy_deallocate((__int64)pData);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v71);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v69);
        return v40;
      }
      std::wstring::_Tidy_deallocate((__int64)SystemTimeAsFileTime);
      std::wstring::_Tidy_deallocate((__int64)v78);
      if ( *(_BYTE *)(*((_QWORD *)this + 73) + 41LL) )
      {
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
        {
          v78[4] = v62;
          v78[5] = 16LL;
          v60[0] = (char)v48;
          v78[6] = v60;
          v78[7] = 1LL;
          TlgWrite(v46, &unk_1802B4706, v47, v48, cData, (EVENT_DATA_DESCRIPTOR *)v78);
        }
      }
      else
      {
        v68[1] = (__int128)_mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v68[0]) = 0;
        v41 = (char *)this + 544;
        if ( *((_QWORD *)this + 71) >= 8uLL )
          v41 = *v25;
        std::wstring::assign((char *)v68, v41, *((_QWORD *)this + 70));
        v42 = &qword_180345DB8;
        if ( (unsigned __int64)qword_180345DD0 >= 8 )
          v42 = (__int64 *)qword_180345DB8;
        *(_QWORD *)v76 = v42;
        *(_QWORD *)&v76[2] = qword_180345DC8;
        v43 = Microsoft::Diagnostics::WERLoggerBase::SendReport(v68, v62, v63, 2u, (__int64)v76, 0, 0, 0, v34);
        v44 = v43;
        if ( v43 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x51A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v43);
          std::wstring::_Tidy_deallocate((__int64)v68);
          std::wstring::_Tidy_deallocate((__int64)pData);
          Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v71);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v69);
          return v44;
        }
        std::wstring::_Tidy_deallocate((__int64)v68);
      }
      v49 = (char *)this + 544;
      if ( *((_QWORD *)this + 71) >= 8uLL )
        v49 = *v25;
      v50 = *((_QWORD *)this + 70);
      *(_QWORD *)v76 = v49;
      *(_QWORD *)&v76[2] = v50;
      GetSystemTimeAsFileTime(SystemTimeAsFileTime);
      v51 = Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory(
              (__int64)this,
              (__m128i *)v76,
              1,
              *(_QWORD *)SystemTimeAsFileTime);
      if ( v51 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1322LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v51);
      v73 = 0;
      *(_QWORD *)v76 = L"EscalationSelfDiagnosisSucceeded_0";
      *(_QWORD *)&v76[2] = 34LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v74,
        (__int128 *)v76,
        0x1000000LL,
        0x800000000000LL,
        0,
        0);
      *(_QWORD *)v76 = L"ScenarioId";
      *(_QWORD *)&v76[2] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v74, (__int64)v75, (__m128i *)v76, v62);
      *(_QWORD *)v76 = L"ScenarioInstanceId";
      *(_QWORD *)&v76[2] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
        (__int64)v74,
        (__int64)v75,
        (__m128i *)v76,
        (__int64)v63);
      v52 = L"Completion";
      if ( *((_BYTE *)this + 576) )
        v52 = L"Failure";
      *(_QWORD *)&v68[0] = v52;
      *(_QWORD *)v76 = L"EscalationType";
      *(_QWORD *)&v76[2] = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
        (__int64)v74,
        (__int64)v75,
        (__m128i *)v76,
        (__int64 *)v68);
      *(_OWORD *)v76 = 0LL;
      v53 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)SystemTimeAsFileTime,
                        (unsigned __int8 **)v76);
      v56 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v74,
              *v53,
              v54,
              v55);
      if ( v56 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1338LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v56);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
        TlgWrite(v57, &unk_1802B476A, v58, v59, 2u, (EVENT_DATA_DESCRIPTOR *)v76);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v74);
      std::wstring::_Tidy_deallocate((__int64)pData);
    }
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v71);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v69);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x544,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                           v13);
  }
  return result;
}
