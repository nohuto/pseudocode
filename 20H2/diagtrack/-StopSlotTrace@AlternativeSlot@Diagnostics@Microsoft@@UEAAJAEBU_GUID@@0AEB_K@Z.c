/*
 * XREFs of ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18021D7C0
 * Callers:
 *     ?OnTraceExpiry@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180152C80 (-OnTraceExpiry@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?OnEndScenarioParsing@AlternativeSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18021C8C0 (-OnEndScenarioParsing@AlternativeSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?OnTraceRemoval@AlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x18021CB40 (-OnTraceRemoval@AlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800B3420 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B3534 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4088 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18021C240 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::StopSlotTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        struct _GUID *a2,
        struct _GUID *a3,
        char *a4)
{
  __int64 result; // rax
  unsigned int *v9; // rax
  int v10; // eax
  const char *v11; // r9
  __m128i v12; // [rsp+40h] [rbp-488h] BYREF
  int v13; // [rsp+50h] [rbp-478h] BYREF
  __int16 v14; // [rsp+54h] [rbp-474h]
  int v15; // [rsp+60h] [rbp-468h] BYREF
  __int16 v16; // [rsp+64h] [rbp-464h]
  char v17; // [rsp+66h] [rbp-462h]
  __m128i v18; // [rsp+70h] [rbp-458h] BYREF
  char *v19[123]; // [rsp+80h] [rbp-448h] BYREF
  __int128 v20[3]; // [rsp+458h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+0h]

  result = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !result )
    result = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( result )
  {
    if ( !*(_QWORD *)a4 || *((_QWORD *)this + 3) == *(_QWORD *)a4 )
    {
      try
      {
        v18 = *(__m128i *)((char *)this + 8);
        v14 = 0;
        v15 = 65537;
        v16 = 0;
        v17 = 0;
        v13 = Microsoft::Diagnostics::AlternativeSlot::CancelTracingHelper((__int64)this, (__int64)&v15);
        v12.m128i_i64[0] = (__int64)L"AlternativeSlot_AlternativeTraceStopped_0";
        v12.m128i_i64[1] = 41LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v19,
          (__int64)&v12,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v12.m128i_i64[0] = (__int64)L"ScenarioId";
        v12.m128i_i64[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v19, v20, &v12, (char *)a2);
        v12.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
        v12.m128i_i64[1] = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v19, v20, &v12, (char *)a3);
        v12.m128i_i64[0] = (__int64)L"Hash";
        v12.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v19, v20, &v12, a4);
        v12.m128i_i64[0] = (__int64)L"ErrorCode";
        v12.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v19, v20, &v12, (char *)&v13);
        v12.m128i_i64[0] = (__int64)L"TraceOwnedBy";
        v12.m128i_i64[1] = 12LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v19, v20, &v12, v18.m128i_i8);
        v12.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
        v12.m128i_i64[1] = 22LL;
        v18 = v12;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v19, v20, &v18, (char *)this + 856);
        v18 = 0LL;
        v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
               &v13,
               (__int64)&v18);
        v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
                *v9);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x11A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v19);
        result = 0LL;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x123,
                               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                               v11);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)0x87C5100DLL);
      return 2277838861LL;
    }
  }
  return result;
}
