/*
 * XREFs of ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180192EBC
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D7B8 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x180046D20 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x18018B114 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190720 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x180192328 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A9818 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AB288 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(Microsoft::Diagnostics::TraceSlot *this)
{
  Microsoft::Diagnostics::RunningTraceInfo *v2; // rbx
  unsigned int v3; // ebx
  int v4; // eax
  _DWORD *v5; // rax
  int v6; // eax
  char v8[4]; // [rsp+28h] [rbp-E0h]
  _BYTE v9[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v10; // [rsp+58h] [rbp-B0h] BYREF
  char *v11; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v12; // [rsp+78h] [rbp-90h] BYREF
  std::_Ref_count_base *v13[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v14; // [rsp+98h] [rbp-70h]
  int v15[246]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v16[3]; // [rsp+480h] [rbp+378h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D0h] [rbp+3C8h]

  v14 = -2LL;
  *(_OWORD *)v13 = 0LL;
  v12.m128i_i64[0] = *((_QWORD *)this + 3);
  v2 = (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8);
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
         (__int64)this,
         (__int64)this + 8,
         v12.m128i_i64,
         v13,
         0) )
  {
    *((_BYTE *)v2 + 53) = 0;
    v4 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(v2);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        189LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v4);
    LODWORD(v11) = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                     this,
                     (const struct _GUID *)v2,
                     1,
                     (__int64)v13,
                     0);
    if ( (int)v11 < 0 )
      Microsoft::Diagnostics::RunningTraceInfo::Clear(v2);
    else
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)xmmword_1803863A0,
        *((_BYTE *)this + 336),
        *((_DWORD *)v13[0] + 8));
    v12.m128i_i64[0] = (__int64)L"TraceSlot_TraceUnthrottled_0";
    v12.m128i_i64[1] = 28LL;
    v10 = v12;
    v8[0] = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v15,
      (unsigned int)&v10,
      0x1000000,
      0,
      *(_DWORD *)v8,
      0,
      0);
    v12.m128i_i64[0] = (__int64)L"ScenarioId";
    v12.m128i_i64[1] = 10LL;
    v10 = v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v15, (__int64)v16, &v10, (__int64)v2);
    v12.m128i_i64[0] = *((_QWORD *)this + 3);
    v10.m128i_i64[0] = (__int64)L"Hash";
    v10.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v15, v16, &v10, (__int64)&v12);
    v10.m128i_i64[0] = (__int64)L"ErrorCode";
    v10.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v15, (__int64)v16, &v10, (__int64)&v11);
    v9[0] = *((_BYTE *)this + 336);
    v10.m128i_i64[0] = (__int64)L"Type";
    v10.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v15, v16, &v10, (__int64)v9);
    v10 = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v12,
           (__int64)&v10);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        886LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v6);
    v3 = (unsigned int)v11;
    if ( (int)v11 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x378,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v11);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v15);
  }
  else
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           860LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
           (const char *)0x139F);
  }
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
  return v3;
}
