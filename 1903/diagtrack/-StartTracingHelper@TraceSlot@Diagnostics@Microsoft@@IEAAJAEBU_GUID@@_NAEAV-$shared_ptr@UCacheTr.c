/*
 * XREFs of ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1801926F8
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801915D0 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180193340 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18019F2CC (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18019F580 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x1801A3520 (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A3A44 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A7B30 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A96F4 (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___::_lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___ @ 0x18001D918 (wil--details--lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___--_lambda_call__lambda_7607.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_29556883@@@wil@@SA_NXZ @ 0x18001DBF8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWP.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180040D84 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800AE7B4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C1E9C (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800C7168 (-SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U-$.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801412F0 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141584 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18014F39C (--$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z @ 0x18018B620 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z.c)
 *     ??$AddField@Vsz_wstring_view@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVsz_wstring_view@@@Z @ 0x18018EDB4 (--$AddField@Vsz_wstring_view@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterat.c)
 *     ?CacheWprError@TraceSlot@Diagnostics@Microsoft@@AEAAXJAEB_K@Z @ 0x1801901DC (-CacheWprError@TraceSlot@Diagnostics@Microsoft@@AEAAXJAEB_K@Z.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x180190DC8 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x180190F58 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18019BE38 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A9C38 (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
        Microsoft::Diagnostics::TraceSlot *this,
        const struct _GUID *a2,
        char a3,
        __int64 a4,
        char a5)
{
  __int64 v8; // r9
  __int64 v9; // r9
  Microsoft::Diagnostics::Tracer *v10; // r14
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // rax
  unsigned int *v14; // r8
  int TraceBufferSizeBytes; // eax
  int started; // ebx
  int v17; // eax
  __int64 v18; // rcx
  bool IsEnabled; // al
  int v20; // edx
  const GUID *v21; // r8
  const GUID *v22; // r9
  const GUID *v23; // r8
  const GUID *v24; // r9
  __int64 v25; // rcx
  char v26; // al
  int active; // eax
  int v28; // [rsp+40h] [rbp-808h] BYREF
  bool v29[4]; // [rsp+44h] [rbp-804h] BYREF
  char v30[8]; // [rsp+48h] [rbp-800h] BYREF
  _BYTE v31[8]; // [rsp+50h] [rbp-7F8h] BYREF
  int v32; // [rsp+58h] [rbp-7F0h] BYREF
  __int16 v33; // [rsp+5Ch] [rbp-7ECh]
  int v34; // [rsp+60h] [rbp-7E8h] BYREF
  struct Microsoft::Diagnostics::ITraceProfileDef *v35; // [rsp+68h] [rbp-7E0h] BYREF
  std::_Ref_count_base *v36; // [rsp+70h] [rbp-7D8h]
  __int64 v37; // [rsp+78h] [rbp-7D0h] BYREF
  int v38[4]; // [rsp+80h] [rbp-7C8h] BYREF
  __int128 v39; // [rsp+90h] [rbp-7B8h] BYREF
  __int128 v40; // [rsp+A0h] [rbp-7A8h]
  _OWORD v41[2]; // [rsp+B0h] [rbp-798h] BYREF
  char v42; // [rsp+D0h] [rbp-778h]
  __int128 v43; // [rsp+E0h] [rbp-768h]
  __m128i v44; // [rsp+F0h] [rbp-758h]
  __m128i v45; // [rsp+100h] [rbp-748h]
  __m128i v46; // [rsp+110h] [rbp-738h]
  __m128i v47; // [rsp+120h] [rbp-728h]
  __m128i v48; // [rsp+130h] [rbp-718h]
  __m128i v49; // [rsp+140h] [rbp-708h]
  __m128i v50; // [rsp+150h] [rbp-6F8h]
  __m128i v51; // [rsp+160h] [rbp-6E8h]
  __int128 v52; // [rsp+170h] [rbp-6D8h]
  __int128 v53; // [rsp+180h] [rbp-6C8h] BYREF
  __m128i v54; // [rsp+190h] [rbp-6B8h] BYREF
  __m128i v55; // [rsp+1A0h] [rbp-6A8h] BYREF
  __m128i v56; // [rsp+1B0h] [rbp-698h] BYREF
  __m128i v57; // [rsp+1C0h] [rbp-688h] BYREF
  __m128i v58; // [rsp+1D0h] [rbp-678h] BYREF
  __m128i v59; // [rsp+1E0h] [rbp-668h] BYREF
  __m128i v60; // [rsp+1F0h] [rbp-658h] BYREF
  __m128i v61; // [rsp+200h] [rbp-648h] BYREF
  __int64 v62; // [rsp+210h] [rbp-638h]
  __int128 v63; // [rsp+220h] [rbp-628h] BYREF
  _BYTE v64[984]; // [rsp+230h] [rbp-618h] BYREF
  __m128i v65[18]; // [rsp+608h] [rbp-240h] BYREF
  char v66; // [rsp+730h] [rbp-118h]
  char v67[32]; // [rsp+740h] [rbp-108h] BYREF
  const struct _GUID *v68; // [rsp+760h] [rbp-E8h]
  __int64 v69; // [rsp+768h] [rbp-E0h]
  __int64 v70; // [rsp+770h] [rbp-D8h]
  __int64 v71; // [rsp+778h] [rbp-D0h]
  _BYTE *v72; // [rsp+780h] [rbp-C8h]
  __int64 v73; // [rsp+788h] [rbp-C0h]
  int *v74; // [rsp+790h] [rbp-B8h]
  __int64 v75; // [rsp+798h] [rbp-B0h]
  int *v76; // [rsp+7A0h] [rbp-A8h]
  __int64 v77; // [rsp+7A8h] [rbp-A0h]
  char pData[32]; // [rsp+7B0h] [rbp-98h] BYREF
  int *v79; // [rsp+7D0h] [rbp-78h]
  __int64 v80; // [rsp+7D8h] [rbp-70h]
  const struct _GUID *v81; // [rsp+7E0h] [rbp-68h]
  __int64 v82; // [rsp+7E8h] [rbp-60h]
  __int64 v83; // [rsp+7F0h] [rbp-58h]
  __int64 v84; // [rsp+7F8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+848h] [rbp+0h]

  v62 = -2LL;
  v30[0] = a3;
  *(_QWORD *)v38 = 0LL;
  v37 = 0LL;
  *(_QWORD *)&v52 = L"ErrorCode";
  *((_QWORD *)&v52 + 1) = 9LL;
  v63 = v52;
  *(_QWORD *)&v43 = L"TraceSlot_StartTracingFailed_0";
  *((_QWORD *)&v43 + 1) = 30LL;
  v53 = v43;
  v31[4] = 0;
  v31[5] = 0;
  try
  {
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v64, &v53, (const void **)&v63, a4, 0, 0);
    v44.m128i_i64[0] = (__int64)L"TraceSlot";
    v44.m128i_i64[1] = 9LL;
    v54 = v44;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<sz_wstring_view>(
      (__int64)v64,
      v65,
      &v54,
      (__int128 *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + *((unsigned __int8 *)this + 336));
    v45.m128i_i64[0] = (__int64)L"ScenarioID";
    v45.m128i_i64[1] = 10LL;
    v55 = v45;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v64, (__int64)v65, &v55, (__int64)a2);
    v46.m128i_i64[0] = (__int64)L"IsResume";
    v46.m128i_i64[1] = 8LL;
    v56 = v46;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v64, (__int64)v65, &v56, (__int64)v30);
    v47.m128i_i64[0] = (__int64)L"IsShutdownTrace";
    v47.m128i_i64[1] = 15LL;
    v57 = v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v64, (__int64)v65, &v57, (__int64)&a5);
    v48.m128i_i64[0] = (__int64)L"Hash";
    v48.m128i_i64[1] = 4LL;
    v8 = *(_QWORD *)a4;
    v58 = v48;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v64, v65, &v58, v8 + 24);
    v49.m128i_i64[0] = (__int64)L"TotalUtcTraceBufferBytes";
    v49.m128i_i64[1] = 24LL;
    v59 = v49;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v64, v65, &v59, (__int64)v38);
    v50.m128i_i64[0] = (__int64)L"AvailableUtcTraceBufferBytes";
    v50.m128i_i64[1] = 28LL;
    v60 = v50;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v64, v65, &v60, (__int64)&v37);
    v51.m128i_i64[0] = (__int64)L"RequiredUtcTraceBufferBytes";
    v51.m128i_i64[1] = 27LL;
    v9 = *(_QWORD *)a4;
    v61 = v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v64, v65, &v61, v9 + 32);
    v66 = 1;
    v10 = (Microsoft::Diagnostics::TraceSlot *)((char *)this + (a5 != 0 ? 0xF8 : 0) + 344);
    v28 = 0;
    *(_QWORD *)&v39 = &v28;
    *((_QWORD *)&v39 + 1) = this;
    *(_QWORD *)&v40 = a4;
    *((_QWORD *)&v40 + 1) = a2;
    v41[0] = v39;
    v41[1] = v40;
    v42 = 1;
    v39 = *(_OWORD *)(*(_QWORD *)a4 + 16LL);
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SelfDiagProfileDef>(
      *((Microsoft::Diagnostics::ScenarioObjectCache **)&xmmword_180381350 + 1),
      &v35,
      (unsigned __int16 *)&v39);
    if ( !v35 )
    {
      v28 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)0x80070490LL);
      if ( v36 )
        std::_Ref_count_base::_Decref(v36);
      wil::details::lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___::_lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___((__int64)v41);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v64);
      return 2147943568LL;
    }
    v13 = *(_QWORD *)a4;
    v14 = (unsigned int *)(*(_QWORD *)a4 + 32LL);
    if ( !*v14 )
    {
      TraceBufferSizeBytes = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(this, v35, v14);
      started = TraceBufferSizeBytes;
      v28 = TraceBufferSizeBytes;
      if ( TraceBufferSizeBytes < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x490,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)TraceBufferSizeBytes);
        if ( v36 )
          std::_Ref_count_base::_Decref(v36);
LABEL_30:
        wil::details::lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___::_lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___((__int64)v41);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v64);
        return (unsigned int)started;
      }
      v13 = *(_QWORD *)a4;
    }
    v17 = Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
            (__int64)xmmword_180381290,
            *((_BYTE *)this + 336),
            *(_DWORD *)(v13 + 32),
            *(_BYTE *)v13,
            (const GUID **)v38,
            &v37);
    started = v17;
    v28 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x497,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v17);
      if ( v36 )
        std::_Ref_count_base::_Decref(v36);
      goto LABEL_30;
    }
    v29[0] = 0;
    started = Microsoft::Diagnostics::Tracer::StartTracing(v10, a2, v35, *(_BYTE *)(*(_QWORD *)a4 + 1LL), v29);
    v28 = started;
    if ( started < 0 )
    {
      IsEnabled = wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_29556883>::__private_IsEnabled(v18);
      v20 = v28;
      if ( IsEnabled && (v28 & 0x1FFF0000) == 0x5580000 )
      {
        Microsoft::Diagnostics::TraceSlot::CacheWprError(this, v28, (unsigned __int64 *)(*(_QWORD *)a4 + 24LL));
        v33 = 9;
        Microsoft::Diagnostics::BlackBox::LogEvent(
          (__int64)&xmmword_180380CD0,
          9,
          v28,
          HIDWORD(*(_QWORD *)(*(_QWORD *)a4 + 24LL)),
          *(unsigned int *)(*(_QWORD *)a4 + 24LL));
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        {
          v79 = &v28;
          v80 = 4LL;
          v81 = a2;
          v82 = 16LL;
          v83 = *(_QWORD *)a4 + 24LL;
          v84 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE86A, v21, v22, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v20 = v28;
      }
      Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v20);
      started = v28;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
    {
      v68 = a2;
      v69 = 16LL;
      v25 = *(_QWORD *)a4;
      v70 = *(_QWORD *)a4 + 24LL;
      v71 = 8LL;
      v31[0] = *(_BYTE *)(v25 + 6);
      v72 = v31;
      v73 = 1LL;
      v34 = 0;
      v74 = &v34;
      v75 = 4LL;
      v32 = started;
      v76 = &v32;
      v77 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE8CA, v23, v24, 7u, (EVENT_DATA_DESCRIPTOR *)v67);
      started = v28;
    }
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)started);
      if ( v36 )
        std::_Ref_count_base::_Decref(v36);
      goto LABEL_30;
    }
    if ( !a5 )
      Microsoft::Diagnostics::RunningTraceInfo::Commit(
        (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8),
        v29[0],
        a4);
    if ( v36 )
      std::_Ref_count_base::_Decref(v36);
    wil::details::lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___::_lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___((__int64)v41);
    v66 = 0;
    if ( *((_BYTE *)this + 849) )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381310 + 1, 0LL, 0LL) )
      {
        v26 = *((_BYTE *)this + 336);
        v31[2] = 1;
        v31[3] = v26;
        active = Microsoft::Diagnostics::AgentManager::SendActiveAutoTracesToAgents(
                   (__int64)*(&xmmword_180381310 + 1),
                   0LL);
        if ( active < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1235LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)active);
      }
    }
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v64);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4D8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v11);
  }
  return result;
}
