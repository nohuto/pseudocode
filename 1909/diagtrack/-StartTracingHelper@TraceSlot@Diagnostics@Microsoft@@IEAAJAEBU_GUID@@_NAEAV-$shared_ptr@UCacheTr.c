/*
 * XREFs of ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x180192328
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180191200 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180192EBC (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18019EE4C (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18019F100 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x1801A30D0 (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A3604 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A7740 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A9304 (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18004B154 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C93BC (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800CE688 (-SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U-$.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180140F00 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801411B4 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18014EF5C (--$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z @ 0x18018B250 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z.c)
 *     ??$AddField@Vsz_wstring_view@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVsz_wstring_view@@@Z @ 0x18018E9E4 (--$AddField@Vsz_wstring_view@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterat.c)
 *     ?CacheWprError@TraceSlot@Diagnostics@Microsoft@@AEAAXJAEB_K@Z @ 0x18018FE0C (-CacheWprError@TraceSlot@Diagnostics@Microsoft@@AEAAXJAEB_K@Z.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x1801909F8 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x180190B88 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18019B9B8 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A9848 (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
 */

// Hidden C++ exception states: #wind=2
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
  unsigned int v16; // ebx
  int v17; // eax
  int started; // eax
  int v19; // ebx
  const GUID *v20; // r8
  const GUID *v21; // r9
  const GUID *v22; // r8
  const GUID *v23; // r9
  __int64 v24; // rcx
  char v25; // al
  int active; // eax
  char v27[8]; // [rsp+40h] [rbp-7C8h] BYREF
  char v28[8]; // [rsp+48h] [rbp-7C0h] BYREF
  int v29; // [rsp+50h] [rbp-7B8h] BYREF
  _BYTE v30[8]; // [rsp+54h] [rbp-7B4h] BYREF
  int v31; // [rsp+5Ch] [rbp-7ACh] BYREF
  __int16 v32; // [rsp+60h] [rbp-7A8h]
  int v33; // [rsp+64h] [rbp-7A4h] BYREF
  struct Microsoft::Diagnostics::ITraceProfileDef *v34; // [rsp+68h] [rbp-7A0h] BYREF
  std::_Ref_count_base *v35; // [rsp+70h] [rbp-798h]
  __int64 v36; // [rsp+78h] [rbp-790h] BYREF
  int v37[4]; // [rsp+80h] [rbp-788h] BYREF
  __m128i v38; // [rsp+90h] [rbp-778h]
  __int128 v39; // [rsp+A0h] [rbp-768h]
  __int128 v40; // [rsp+B0h] [rbp-758h]
  __m128i v41; // [rsp+C0h] [rbp-748h]
  __m128i v42; // [rsp+D0h] [rbp-738h]
  __m128i v43; // [rsp+E0h] [rbp-728h]
  __m128i v44; // [rsp+F0h] [rbp-718h]
  __m128i v45; // [rsp+100h] [rbp-708h]
  __m128i v46; // [rsp+110h] [rbp-6F8h]
  __m128i v47; // [rsp+120h] [rbp-6E8h]
  __int64 v48; // [rsp+130h] [rbp-6D8h]
  __int128 v49; // [rsp+140h] [rbp-6C8h] BYREF
  __int128 v50; // [rsp+150h] [rbp-6B8h] BYREF
  __m128i v51; // [rsp+160h] [rbp-6A8h] BYREF
  __m128i v52; // [rsp+170h] [rbp-698h] BYREF
  __m128i v53; // [rsp+180h] [rbp-688h] BYREF
  __m128i v54; // [rsp+190h] [rbp-678h] BYREF
  __m128i v55; // [rsp+1A0h] [rbp-668h] BYREF
  __m128i v56; // [rsp+1B0h] [rbp-658h] BYREF
  __m128i v57; // [rsp+1C0h] [rbp-648h] BYREF
  __m128i v58; // [rsp+1D0h] [rbp-638h] BYREF
  __int128 v59; // [rsp+1E0h] [rbp-628h] BYREF
  _BYTE v60[984]; // [rsp+1F0h] [rbp-618h] BYREF
  __m128i v61[18]; // [rsp+5C8h] [rbp-240h] BYREF
  char v62; // [rsp+6F0h] [rbp-118h]
  char v63[32]; // [rsp+700h] [rbp-108h] BYREF
  const struct _GUID *v64; // [rsp+720h] [rbp-E8h]
  __int64 v65; // [rsp+728h] [rbp-E0h]
  __int64 v66; // [rsp+730h] [rbp-D8h]
  __int64 v67; // [rsp+738h] [rbp-D0h]
  _BYTE *v68; // [rsp+740h] [rbp-C8h]
  __int64 v69; // [rsp+748h] [rbp-C0h]
  int *v70; // [rsp+750h] [rbp-B8h]
  __int64 v71; // [rsp+758h] [rbp-B0h]
  int *v72; // [rsp+760h] [rbp-A8h]
  __int64 v73; // [rsp+768h] [rbp-A0h]
  char pData[32]; // [rsp+770h] [rbp-98h] BYREF
  int *v75; // [rsp+790h] [rbp-78h]
  __int64 v76; // [rsp+798h] [rbp-70h]
  const struct _GUID *v77; // [rsp+7A0h] [rbp-68h]
  __int64 v78; // [rsp+7A8h] [rbp-60h]
  __int64 v79; // [rsp+7B0h] [rbp-58h]
  __int64 v80; // [rsp+7B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+808h] [rbp+0h]

  v48 = -2LL;
  v28[0] = a3;
  *(_QWORD *)v37 = 0LL;
  v36 = 0LL;
  *(_QWORD *)&v39 = L"ErrorCode";
  *((_QWORD *)&v39 + 1) = 9LL;
  v49 = v39;
  *(_QWORD *)&v40 = L"TraceSlot_StartTracingFailed_0";
  *((_QWORD *)&v40 + 1) = 30LL;
  v50 = v40;
  v30[4] = 0;
  v30[5] = 0;
  try
  {
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v60, &v50, (const void **)&v49, a4, 0, 0);
    v41.m128i_i64[0] = (__int64)L"TraceSlot";
    v41.m128i_i64[1] = 9LL;
    v51 = v41;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<sz_wstring_view>(
      (__int64)v60,
      v61,
      &v51,
      (__int128 *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + *((unsigned __int8 *)this + 336));
    v42.m128i_i64[0] = (__int64)L"ScenarioID";
    v42.m128i_i64[1] = 10LL;
    v52 = v42;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v60, (__int64)v61, &v52, (__int64)a2);
    v43.m128i_i64[0] = (__int64)L"IsResume";
    v43.m128i_i64[1] = 8LL;
    v53 = v43;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v60, (__int64)v61, &v53, (__int64)v28);
    v44.m128i_i64[0] = (__int64)L"IsShutdownTrace";
    v44.m128i_i64[1] = 15LL;
    v54 = v44;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v60, (__int64)v61, &v54, (__int64)&a5);
    v45.m128i_i64[0] = (__int64)L"Hash";
    v45.m128i_i64[1] = 4LL;
    v8 = *(_QWORD *)a4;
    v55 = v45;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v60, v61, &v55, v8 + 24);
    v46.m128i_i64[0] = (__int64)L"TotalUtcTraceBufferBytes";
    v46.m128i_i64[1] = 24LL;
    v56 = v46;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v60, v61, &v56, (__int64)v37);
    v47.m128i_i64[0] = (__int64)L"AvailableUtcTraceBufferBytes";
    v47.m128i_i64[1] = 28LL;
    v57 = v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v60, v61, &v57, (__int64)&v36);
    v38.m128i_i64[0] = (__int64)L"RequiredUtcTraceBufferBytes";
    v38.m128i_i64[1] = 27LL;
    v9 = *(_QWORD *)a4;
    v58 = v38;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v60, v61, &v58, v9 + 32);
    v62 = 1;
    v10 = (Microsoft::Diagnostics::TraceSlot *)((char *)this + (a5 != 0 ? 0xF8 : 0) + 344);
    v59 = *(_OWORD *)(*(_QWORD *)a4 + 16LL);
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SelfDiagProfileDef>(
      *((Microsoft::Diagnostics::ScenarioObjectCache **)&xmmword_180386460 + 1),
      &v34,
      (unsigned __int16 *)&v59);
    if ( !v34 )
    {
      v29 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x473,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)0x80070490LL);
      if ( v35 )
        std::_Ref_count_base::_Decref(v35);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v60);
      return 2147943568LL;
    }
    v13 = *(_QWORD *)a4;
    v14 = (unsigned int *)(*(_QWORD *)a4 + 32LL);
    if ( !*v14 )
    {
      TraceBufferSizeBytes = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(this, v34, v14);
      v16 = TraceBufferSizeBytes;
      v29 = TraceBufferSizeBytes;
      if ( TraceBufferSizeBytes < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x478,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)TraceBufferSizeBytes);
        if ( v35 )
          std::_Ref_count_base::_Decref(v35);
LABEL_10:
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v60);
        return v16;
      }
      v13 = *(_QWORD *)a4;
    }
    v17 = Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
            (__int64)xmmword_1803863A0,
            *((_BYTE *)this + 336),
            *(_DWORD *)(v13 + 32),
            *(_BYTE *)v13,
            (const GUID **)v37,
            &v36);
    v16 = v17;
    v29 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v17);
      if ( v35 )
        std::_Ref_count_base::_Decref(v35);
      goto LABEL_10;
    }
    v27[0] = 0;
    started = Microsoft::Diagnostics::Tracer::StartTracing(v10, a2, v34, *(_BYTE *)(*(_QWORD *)a4 + 1LL), (bool *)v27);
    v19 = started;
    v29 = started;
    if ( started < 0 )
    {
      if ( (started & 0x1FFF0000) == 0x5580000 )
      {
        Microsoft::Diagnostics::TraceSlot::CacheWprError(this, started, (unsigned __int64 *)(*(_QWORD *)a4 + 24LL));
        v32 = 9;
        Microsoft::Diagnostics::BlackBox::LogEvent(
          (__int64)&xmmword_180385D80,
          9,
          v29,
          HIDWORD(*(_QWORD *)(*(_QWORD *)a4 + 24LL)),
          *(unsigned int *)(*(_QWORD *)a4 + 24LL));
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        {
          v75 = &v29;
          v76 = 4LL;
          v77 = a2;
          v78 = 16LL;
          v79 = *(_QWORD *)a4 + 24LL;
          v80 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E533F, v20, v21, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v19 = v29;
      }
      Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v19);
      v19 = v29;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
    {
      v64 = a2;
      v65 = 16LL;
      v24 = *(_QWORD *)a4;
      v66 = *(_QWORD *)a4 + 24LL;
      v67 = 8LL;
      v30[0] = *(_BYTE *)(v24 + 6);
      v68 = v30;
      v69 = 1LL;
      v33 = 0;
      v70 = &v33;
      v71 = 4LL;
      v31 = v19;
      v72 = &v31;
      v73 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E539F, v22, v23, 7u, (EVENT_DATA_DESCRIPTOR *)v63);
      v19 = v29;
    }
    if ( v19 >= 0 )
    {
      if ( !a5 )
        Microsoft::Diagnostics::RunningTraceInfo::Commit(
          (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8),
          v27[0],
          a4);
      if ( v35 )
        std::_Ref_count_base::_Decref(v35);
      v62 = 0;
      if ( *((_BYTE *)this + 849) )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386420 + 1, 0LL, 0LL) )
        {
          v25 = *((_BYTE *)this + 336);
          v30[2] = 1;
          v30[3] = v25;
          active = Microsoft::Diagnostics::AgentManager::SendActiveAutoTracesToAgents(
                     (__int64)*(&xmmword_180386420 + 1),
                     0LL);
          if ( active < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1208LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
              (const char *)(unsigned int)active);
        }
      }
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v60);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v19);
      if ( v35 )
        std::_Ref_count_base::_Decref(v35);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v60);
      result = (unsigned int)v19;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4BD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v11);
  }
  return result;
}
