/*
 * XREFs of ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180217CD4
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180214F98 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A9F1C (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AB28C (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800ABBD4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1800AC3CC (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800AD694 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA338 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CA44C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x1800CB074 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(Microsoft::Diagnostics::TraceSlot *this)
{
  Microsoft::Diagnostics::RunningTraceInfo *v2; // rbx
  unsigned int v3; // ebx
  int v4; // eax
  int *v5; // rax
  int v6; // eax
  char v8[16]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v9; // [rsp+50h] [rbp-B0h] BYREF
  char *v10; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v11; // [rsp+70h] [rbp-90h] BYREF
  std::_Ref_count_base *v12[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v13[984]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v14[3]; // [rsp+468h] [rbp+368h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+3B8h]

  *(_OWORD *)v12 = 0LL;
  v11.m128i_i64[0] = *((_QWORD *)this + 3);
  v2 = (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8);
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
         (__int64)this,
         (__int64)this + 8,
         &v11,
         (__int64)v12,
         0) )
  {
    *((_BYTE *)v2 + 53) = 0;
    v4 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(v2, (unsigned __int8 **)v12);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v4);
    LODWORD(v10) = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                     this,
                     (const struct _GUID *)v2,
                     1,
                     (__int64)v12,
                     0);
    if ( (int)v10 < 0 )
      Microsoft::Diagnostics::RunningTraceInfo::Clear(v2);
    else
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)*(&xmmword_180380830 + 1),
        *((_BYTE *)this + 336),
        *((_DWORD *)v12[0] + 8));
    v11.m128i_i64[0] = (__int64)L"TraceSlot_TraceUnthrottled_0";
    v11.m128i_i64[1] = 28LL;
    v9 = v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v13,
      (__int64)&v9,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v11.m128i_i64[0] = (__int64)L"ScenarioId";
    v11.m128i_i64[1] = 10LL;
    v9 = v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v13, v14, &v9, (char *)v2);
    v11.m128i_i64[0] = *((_QWORD *)this + 3);
    v9.m128i_i64[0] = (__int64)L"Hash";
    v9.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v13, v14, &v9, v11.m128i_i8);
    v9.m128i_i64[0] = (__int64)L"ErrorCode";
    v9.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v13, v14, &v9, (char *)&v10);
    v8[0] = *((_BYTE *)this + 336);
    v9.m128i_i64[0] = (__int64)L"Type";
    v9.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v13, v14, &v9, v8);
    v9 = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v11,
           (__int64)&v9);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v13,
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x37A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v6);
    v3 = (unsigned int)v10;
    if ( (int)v10 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
  }
  else
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x360,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
           (const char *)0x139F);
  }
  if ( v12[1] )
    std::_Ref_count_base::_Decref(v12[1]);
  return v3;
}
