/*
 * XREFs of ?StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18019F380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18019F6FC (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StartSlotTrace(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4,
        const struct Microsoft::Diagnostics::StartTraceMetadata *a5)
{
  int started; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  _DWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  int v13; // eax
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  _DWORD *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // eax
  __int64 result; // rax
  __m128i v21; // [rsp+40h] [rbp-3B8h] BYREF
  _DWORD v22[4]; // [rsp+50h] [rbp-3A8h] BYREF
  __m128i v23; // [rsp+60h] [rbp-398h] BYREF
  __int64 v24; // [rsp+70h] [rbp-388h]
  _BYTE v25[784]; // [rsp+80h] [rbp-378h] BYREF
  __m128i v26[4]; // [rsp+390h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F8h] [rbp+0h]

  v24 = -2LL;
  try
  {
    started = Microsoft::Diagnostics::MiniSlot::StartSlotTraceImpl(this, a2, a3, a4);
    v9 = started;
    v22[0] = started;
    if ( started >= 0 )
    {
      v23.m128i_i64[0] = (__int64)L"MiniSlot_MiniSlotStarted_0";
      v23.m128i_i64[1] = 26LL;
      v21 = v23;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v25,
        (__int128 *)v21.m128i_i8,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v23.m128i_i64[0] = (__int64)L"ScenarioId";
      v23.m128i_i64[1] = 10LL;
      v21 = v23;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v25, (__int64)v26, &v21, (__int64)this + 8);
      v23.m128i_i64[0] = *((_QWORD *)this + 3);
      v21.m128i_i64[0] = (__int64)L"Hash";
      v21.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v25, v26, &v21, (__int64)&v23);
      v21 = 0LL;
      v10 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)v22,
                        (unsigned __int8 **)&v21);
      v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
              *v10,
              v11,
              v12);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          54LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
      return v9;
    }
    v14 = (unsigned int)(started + 2147024726);
    if ( (unsigned int)v14 > 0x3E || (v15 = 0x4000000000002001LL, !_bittest64(&v15, v14)) )
    {
      if ( v9 != -2147024891 )
      {
        v21.m128i_i64[0] = (__int64)L"MiniSlot_FailedToStartMiniSlot_0";
        v21.m128i_i64[1] = 32LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v25,
          (__int128 *)v21.m128i_i8,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v21.m128i_i64[0] = (__int64)L"ScenarioId";
        v21.m128i_i64[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
          (__int64)v25,
          (__int64)v26,
          &v21,
          (__int64)this + 8);
        v21.m128i_i64[0] = (__int64)L"ErrorCode";
        v21.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v25, (__int64)v26, &v21, (__int64)v22);
        v21.m128i_i64[0] = (__int64)L"Hash";
        v21.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v25, v26, &v21, (__int64)a4);
        v21 = 0LL;
        v16 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          (unsigned __int64)&v23,
                          (unsigned __int8 **)&v21);
        v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
                *v16,
                v17,
                v18);
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            80LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v19);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
        return v22[0];
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x55,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           v8);
  }
  return result;
}
