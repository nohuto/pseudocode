/*
 * XREFs of ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A13C0
 * Callers:
 *     ?OnEndScenarioParsing@SelfDiagSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x1801A07C0 (-OnEndScenarioParsing@SelfDiagSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A1194 (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180189600 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SelfDiagSlot::StopSlotTrace(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  int v7; // ebx
  const char *v8; // r9
  _DWORD *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  int v12; // eax
  int v14; // [rsp+40h] [rbp-3B8h] BYREF
  char v15; // [rsp+44h] [rbp-3B4h]
  __m128i v16; // [rsp+50h] [rbp-3A8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-398h]
  _BYTE v18[784]; // [rsp+70h] [rbp-388h] BYREF
  __m128i v19[4]; // [rsp+380h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F8h] [rbp+0h]

  v17 = -2LL;
  if ( *(_OWORD *)((char *)this + 8) != *(_OWORD *)&GUID_NULL )
  {
    try
    {
      v14 = 65537;
      v15 = 1;
      v7 = Microsoft::Diagnostics::TraceSlot::CancelTracingHelper((__int64)this, &v14);
      if ( v7 >= 0 )
      {
        v16.m128i_i64[0] = (__int64)L"SelfDiagSlot_Stopped_0";
        v16.m128i_i64[1] = 22LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v18,
          (__int128 *)v16.m128i_i8,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v16.m128i_i64[0] = (__int64)L"ScenarioId";
        v16.m128i_i64[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, (__int64)v19, &v16, (__int64)a2);
        v16.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
        v16.m128i_i64[1] = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, (__int64)v19, &v16, (__int64)a3);
        v16.m128i_i64[0] = (__int64)L"Hash";
        v16.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v18, v19, &v16, (__int64)a4);
        v16 = 0LL;
        v9 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                         (unsigned __int64)&v14,
                         (unsigned __int8 **)&v16);
        v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
                *v9,
                v10,
                v11);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            255LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
            (const char *)(unsigned int)v12);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
      }
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          257LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
          (const char *)(unsigned int)v7);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x106,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                             v8);
    }
  }
  return 0LL;
}
