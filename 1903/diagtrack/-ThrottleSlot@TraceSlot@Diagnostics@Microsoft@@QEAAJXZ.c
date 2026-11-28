/*
 * XREFs of ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180192FF8
 * Callers:
 *     ?ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D440 (-ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x18018D588 (-ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x18018D7A0 (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x18018D8D8 (-ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x18003C950 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800AE7B4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190AF0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AB678 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::ThrottleSlot(Microsoft::Diagnostics::TraceSlot *this)
{
  Microsoft::Diagnostics::RunningTraceInfo *v2; // rdi
  unsigned int v3; // ebx
  __int64 result; // rax
  __int64 v5; // rax
  __int64 (*v6)(void); // rax
  _DWORD *v7; // rax
  int v8; // eax
  int v9; // eax
  const char *v10; // r9
  unsigned int v11; // [rsp+20h] [rbp-498h]
  char v12; // [rsp+28h] [rbp-490h]
  int v13; // [rsp+40h] [rbp-478h] BYREF
  __int16 v14; // [rsp+44h] [rbp-474h]
  _BYTE v15[8]; // [rsp+48h] [rbp-470h] BYREF
  __m128i v16; // [rsp+50h] [rbp-468h] BYREF
  __m128i v17; // [rsp+60h] [rbp-458h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+70h] [rbp-448h] BYREF
  __int64 v19; // [rsp+80h] [rbp-438h]
  int v20[246]; // [rsp+90h] [rbp-428h] BYREF
  __m128i v21[3]; // [rsp+468h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  v19 = -2LL;
  *(_OWORD *)v18 = 0LL;
  v17.m128i_i64[0] = *((_QWORD *)this + 3);
  v2 = (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8);
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
         (__int64)this,
         (__int64)this + 8,
         v17.m128i_i64,
         v18,
         0) )
  {
    v13 = 16843009;
    v14 = 1;
    v5 = *(_QWORD *)this;
    v17.m128i_i32[0] = 16843009;
    v17.m128i_i16[2] = 1;
    v6 = *(__int64 (**)(void))(v5 + 184);
    try
    {
      v13 = v6();
      v17.m128i_i64[0] = (__int64)L"TraceSlot_TraceThrottled_0";
      v17.m128i_i64[1] = 26LL;
      v16 = v17;
      v12 = 0;
      LOBYTE(v11) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v20,
        (unsigned int)&v16,
        0x1000000,
        0,
        v11,
        v12,
        0);
      v17.m128i_i64[0] = (__int64)L"ScenarioId";
      v17.m128i_i64[1] = 10LL;
      v16 = v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v20, (__int64)v21, &v16, (__int64)v2);
      v17.m128i_i64[0] = *((_QWORD *)this + 3);
      v16.m128i_i64[0] = (__int64)L"Hash";
      v16.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v20, v21, &v16, (__int64)&v17);
      v16.m128i_i64[0] = (__int64)L"ErrorCode";
      v16.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v20, (__int64)v21, &v16, (__int64)&v13);
      v15[0] = *((_BYTE *)this + 336);
      v16.m128i_i64[0] = (__int64)L"Type";
      v16.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v20, v21, &v16, (__int64)v15);
      v16 = 0LL;
      v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v13,
             (__int64)&v16);
      v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::AsimovSyntheticEvent *)v20,
             *v7);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          839LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v8);
      *((_BYTE *)v2 + 53) = 1;
      v9 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(v2);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          176LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
          (const char *)(unsigned int)v9);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v20);
      if ( v18[1] )
        std::_Ref_count_base::_Decref(v18[1]);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x34E,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                             v10);
    }
  }
  else
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           823LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
           (const char *)0x139F);
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
    return v3;
  }
  return result;
}
