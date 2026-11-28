/*
 * XREFs of ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x18018BAD4
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18018A980 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18018C670 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180196A88 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180196D30 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x18019AEE4 (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18019B414 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18019F6FC (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A1194 (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800514E8 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C2C80 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800D892C (-SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U-$.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180141B54 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141DC0 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18014D360 (--$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z @ 0x180184B30 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z.c)
 *     ??$emplace@AEA_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@AEA_K@Z @ 0x180188924 (--$emplace@AEA_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEA.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x18018A198 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x18018A328 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1801943C8 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A1698 (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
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
  char v27[8]; // [rsp+40h] [rbp-708h] BYREF
  char v28[8]; // [rsp+48h] [rbp-700h] BYREF
  int v29; // [rsp+50h] [rbp-6F8h] BYREF
  _BYTE v30[8]; // [rsp+54h] [rbp-6F4h] BYREF
  int v31; // [rsp+5Ch] [rbp-6ECh] BYREF
  __int16 v32; // [rsp+60h] [rbp-6E8h]
  int v33; // [rsp+64h] [rbp-6E4h] BYREF
  struct Microsoft::Diagnostics::ITraceProfileDef *v34; // [rsp+68h] [rbp-6E0h] BYREF
  std::_Ref_count_base *v35; // [rsp+70h] [rbp-6D8h]
  __int64 v36; // [rsp+78h] [rbp-6D0h] BYREF
  int v37[4]; // [rsp+80h] [rbp-6C8h] BYREF
  __m128i v38; // [rsp+90h] [rbp-6B8h]
  __m128i v39; // [rsp+A0h] [rbp-6A8h]
  __int128 v40; // [rsp+B0h] [rbp-698h]
  __m128i v41; // [rsp+C0h] [rbp-688h]
  __m128i v42; // [rsp+D0h] [rbp-678h]
  __m128i v43; // [rsp+E0h] [rbp-668h]
  __m128i v44; // [rsp+F0h] [rbp-658h]
  __m128i v45; // [rsp+100h] [rbp-648h]
  __m128i v46; // [rsp+110h] [rbp-638h]
  __m128i v47; // [rsp+120h] [rbp-628h]
  __int64 v48; // [rsp+130h] [rbp-618h]
  __m128i v49; // [rsp+140h] [rbp-608h] BYREF
  __int128 v50; // [rsp+150h] [rbp-5F8h] BYREF
  __m128i v51; // [rsp+160h] [rbp-5E8h] BYREF
  __m128i v52; // [rsp+170h] [rbp-5D8h] BYREF
  __m128i v53; // [rsp+180h] [rbp-5C8h] BYREF
  __m128i v54; // [rsp+190h] [rbp-5B8h] BYREF
  __m128i v55; // [rsp+1A0h] [rbp-5A8h] BYREF
  __m128i v56; // [rsp+1B0h] [rbp-598h] BYREF
  __m128i v57; // [rsp+1C0h] [rbp-588h] BYREF
  __m128i v58; // [rsp+1D0h] [rbp-578h] BYREF
  __int128 v59; // [rsp+1E0h] [rbp-568h] BYREF
  char v60[16]; // [rsp+1F0h] [rbp-558h] BYREF
  _BYTE v61[784]; // [rsp+200h] [rbp-548h] BYREF
  __m128i v62[18]; // [rsp+510h] [rbp-238h] BYREF
  char v63; // [rsp+638h] [rbp-110h]
  char v64[32]; // [rsp+640h] [rbp-108h] BYREF
  const struct _GUID *v65; // [rsp+660h] [rbp-E8h]
  __int64 v66; // [rsp+668h] [rbp-E0h]
  __int64 v67; // [rsp+670h] [rbp-D8h]
  __int64 v68; // [rsp+678h] [rbp-D0h]
  _BYTE *v69; // [rsp+680h] [rbp-C8h]
  __int64 v70; // [rsp+688h] [rbp-C0h]
  int *v71; // [rsp+690h] [rbp-B8h]
  __int64 v72; // [rsp+698h] [rbp-B0h]
  int *v73; // [rsp+6A0h] [rbp-A8h]
  __int64 v74; // [rsp+6A8h] [rbp-A0h]
  char pData[32]; // [rsp+6B0h] [rbp-98h] BYREF
  int *v76; // [rsp+6D0h] [rbp-78h]
  __int64 v77; // [rsp+6D8h] [rbp-70h]
  const struct _GUID *v78; // [rsp+6E0h] [rbp-68h]
  __int64 v79; // [rsp+6E8h] [rbp-60h]
  __int64 v80; // [rsp+6F0h] [rbp-58h]
  __int64 v81; // [rsp+6F8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+748h] [rbp+0h]

  v48 = -2LL;
  v28[0] = a3;
  *(_QWORD *)v37 = 0LL;
  v36 = 0LL;
  v39.m128i_i64[0] = (__int64)L"ErrorCode";
  v39.m128i_i64[1] = 9LL;
  v49 = v39;
  *(_QWORD *)&v40 = L"TraceSlot_StartTracingFailed_0";
  *((_QWORD *)&v40 + 1) = 30LL;
  v50 = v40;
  v30[4] = 0;
  v30[5] = 0;
  try
  {
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v61, &v50, &v49, a4, 0, 0);
    v41.m128i_i64[0] = (__int64)L"TraceSlot";
    v41.m128i_i64[1] = 9LL;
    v51 = v41;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v61,
      (__int64)v62,
      &v51,
      (__int128 *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + *((unsigned __int8 *)this + 336));
    v42.m128i_i64[0] = (__int64)L"ScenarioID";
    v42.m128i_i64[1] = 10LL;
    v52 = v42;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v61, (__int64)v62, &v52, (__int64)a2);
    v43.m128i_i64[0] = (__int64)L"IsResume";
    v43.m128i_i64[1] = 8LL;
    v53 = v43;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v61, (__int64)v62, &v53, (__int64)v28);
    v44.m128i_i64[0] = (__int64)L"IsShutdownTrace";
    v44.m128i_i64[1] = 15LL;
    v54 = v44;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v61, (__int64)v62, &v54, (__int64)&a5);
    v45.m128i_i64[0] = (__int64)L"Hash";
    v45.m128i_i64[1] = 4LL;
    v8 = *(_QWORD *)a4;
    v55 = v45;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v61, v62, &v55, v8 + 24);
    v46.m128i_i64[0] = (__int64)L"TotalUtcTraceBufferBytes";
    v46.m128i_i64[1] = 24LL;
    v56 = v46;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v61, v62, &v56, (__int64)v37);
    v47.m128i_i64[0] = (__int64)L"AvailableUtcTraceBufferBytes";
    v47.m128i_i64[1] = 28LL;
    v57 = v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v61, v62, &v57, (__int64)&v36);
    v38.m128i_i64[0] = (__int64)L"RequiredUtcTraceBufferBytes";
    v38.m128i_i64[1] = 27LL;
    v9 = *(_QWORD *)a4;
    v58 = v38;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v61, v62, &v58, v9 + 32);
    v63 = 1;
    v10 = (Microsoft::Diagnostics::TraceSlot *)((char *)this + (a5 != 0 ? 0xA0 : 0) + 344);
    v29 = 0;
    v59 = *(_OWORD *)(*(_QWORD *)a4 + 16LL);
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SelfDiagProfileDef>(
      xmmword_180345070,
      &v34,
      (unsigned __int16 *)&v59);
    if ( !v34 )
    {
      v29 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)0x80070490LL);
      if ( v35 )
        std::_Ref_count_base::_Decref(v35);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v61);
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
          (void *)0x460,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)TraceBufferSizeBytes);
        if ( v35 )
          std::_Ref_count_base::_Decref(v35);
LABEL_10:
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v61);
        return v16;
      }
      v13 = *(_QWORD *)a4;
    }
    v17 = Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
            (__int64)xmmword_180344FA0,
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
        (void *)0x467,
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
        std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::emplace<unsigned __int64 &>(
          (__int64 *)this + 40,
          (__int64)v60,
          (_QWORD *)(*(_QWORD *)a4 + 24LL));
        v32 = 9;
        Microsoft::Diagnostics::BlackBox::LogEvent(
          (__int64)&xmmword_180344980,
          9,
          v29,
          HIDWORD(*(_QWORD *)(*(_QWORD *)a4 + 24LL)),
          *(unsigned int *)(*(_QWORD *)a4 + 24LL));
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        {
          v76 = &v29;
          v77 = 4LL;
          v78 = a2;
          v79 = 16LL;
          v80 = *(_QWORD *)a4 + 24LL;
          v81 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B65F7, v20, v21, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v19 = v29;
      }
      Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v19);
      v19 = v29;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
    {
      v65 = a2;
      v66 = 16LL;
      v24 = *(_QWORD *)a4;
      v67 = *(_QWORD *)a4 + 24LL;
      v68 = 8LL;
      v30[0] = *(_BYTE *)(v24 + 4);
      v69 = v30;
      v70 = 1LL;
      v33 = 0;
      v71 = &v33;
      v72 = 4LL;
      v31 = v19;
      v73 = &v31;
      v74 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6589, v22, v23, 7u, (EVENT_DATA_DESCRIPTOR *)v64);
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
      v63 = 0;
      if ( *((_BYTE *)this + 673) )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345030, 0LL, 0LL) )
        {
          v25 = *((_BYTE *)this + 336);
          v30[2] = 1;
          v30[3] = v25;
          active = Microsoft::Diagnostics::AgentManager::SendActiveAutoTracesToAgents((__int64)xmmword_180345030, 0LL);
          if ( active < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1184LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
              (const char *)(unsigned int)active);
        }
      }
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v61);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v19);
      if ( v35 )
        std::_Ref_count_base::_Decref(v35);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v61);
      result = (unsigned int)v19;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4A5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v11);
  }
  return result;
}
