/*
 * XREFs of ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18014096C
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013B54C (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBE@Z @ 0x180038EA0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x180139FF8 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK1@Z @ 0x1801400C8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014FFB8 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801511EC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(Microsoft::Diagnostics::TraceSlot *this)
{
  Microsoft::Diagnostics::RunningTraceInfo *v2; // rbx
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // eax
  unsigned int v10; // [rsp+28h] [rbp-E0h]
  int v11; // [rsp+30h] [rbp-D8h]
  int v12; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-CCh] BYREF
  int started; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v15; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-A0h]
  _BYTE v18[672]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v19[4]; // [rsp+318h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+370h] [rbp+268h]

  v17 = -2LL;
  v13 = 0;
  v16 = 0LL;
  v2 = (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8);
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
         (__int64)this,
         (_QWORD *)this + 1,
         (__int64 *)this + 3,
         (__int64)&v16,
         0) )
  {
    *((_BYTE *)v2 + 53) = 0;
    v4 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(v2);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        191LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v4);
    LOBYTE(v5) = 1;
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                this,
                (const struct _GUID *)v2,
                v5,
                (char **)&v16,
                &v13,
                0);
    if ( started < 0 )
      Microsoft::Diagnostics::RunningTraceInfo::Clear(v2);
    else
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)*(&xmmword_1802D6838 + 1),
        *((_BYTE *)this + 556),
        v13);
    LOBYTE(v11) = 0;
    LOBYTE(v10) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v18,
      L"TraceSlot_TraceUnthrottled_0",
      0x400000000000LL,
      0LL,
      v10,
      v11);
    *(_QWORD *)&v15 = L"ScenarioId";
    *((_QWORD *)&v15 + 1) = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, (__int64)v19, &v15, (__int64)v2);
    *(_QWORD *)&v15 = L"Hash";
    *((_QWORD *)&v15 + 1) = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v18, v19, &v15, (__int64)this + 24);
    *(_QWORD *)&v15 = L"ErrorCode";
    *((_QWORD *)&v15 + 1) = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v18, (__int64)v19, &v15, (__int64)&started);
    LOBYTE(v12) = *((_BYTE *)this + 556);
    *(_QWORD *)&v15 = L"Type";
    *((_QWORD *)&v15 + 1) = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, v19, &v15, (__int64)&v12);
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
           1,
           v6,
           v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        855LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v8);
    v3 = started;
    if ( started < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x359,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)started);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
  }
  else
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           832LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
           (const char *)0x139F);
  }
  if ( *((_QWORD *)&v16 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v16 + 1));
  return v3;
}
