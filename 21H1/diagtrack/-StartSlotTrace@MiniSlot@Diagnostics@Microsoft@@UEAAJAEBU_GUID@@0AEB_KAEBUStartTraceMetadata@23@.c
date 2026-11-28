/*
 * XREFs of ?StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180222B40
 * Callers:
 *     ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1802223B0 (-OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA338 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CA44C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180222E48 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StartSlotTrace(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  int started; // ebx
  const char *v7; // r9
  int *v8; // rax
  int v9; // eax
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  int *v12; // rax
  int v13; // eax
  __int64 result; // rax
  __m128i v15; // [rsp+40h] [rbp-468h] BYREF
  char v16[16]; // [rsp+50h] [rbp-458h] BYREF
  __m128i v17; // [rsp+60h] [rbp-448h] BYREF
  _BYTE v18[984]; // [rsp+70h] [rbp-438h] BYREF
  __int128 v19[3]; // [rsp+448h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+0h]

  try
  {
    started = Microsoft::Diagnostics::MiniSlot::StartSlotTraceImpl(this, a2, a3, a4);
    *(_DWORD *)v16 = started;
    if ( started >= 0 )
    {
      v17.m128i_i64[0] = (__int64)L"MiniSlot_MiniSlotStarted_0";
      v17.m128i_i64[1] = 26LL;
      v15 = v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v18,
        (__int64)&v15,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v17.m128i_i64[0] = (__int64)L"ScenarioId";
      v17.m128i_i64[1] = 10LL;
      v15 = v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v15, (char *)this + 8);
      v17.m128i_i64[0] = *((_QWORD *)this + 3);
      v15.m128i_i64[0] = (__int64)L"Hash";
      v15.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v18, v19, &v15, v17.m128i_i8);
      v15 = 0LL;
      v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             v16,
             (__int64)&v15);
      v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::IAsimovEvent *)v18,
             *v8);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x34,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v9);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
      return (unsigned int)started;
    }
    if ( started != -2147024891 )
    {
      v10 = (unsigned int)(started + 2147024726);
      if ( (unsigned int)v10 > 0x3E || (v11 = 0x4000000000002001LL, !_bittest64(&v11, v10)) )
      {
        v15.m128i_i64[0] = (__int64)L"MiniSlot_FailedToStartMiniSlot_0";
        v15.m128i_i64[1] = 32LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v18,
          (__int64)&v15,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v15.m128i_i64[0] = (__int64)L"ScenarioId";
        v15.m128i_i64[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v15, (char *)this + 8);
        v15.m128i_i64[0] = (__int64)L"ErrorCode";
        v15.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v18, v19, &v15, v16);
        v15.m128i_i64[0] = (__int64)L"Hash";
        v15.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v18, v19, &v15, (char *)a4);
        v15 = 0LL;
        v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v17,
                (__int64)&v15);
        v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v18,
                *v12);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v13);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
        return *(unsigned int *)v16;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x53,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           v7);
  }
  return result;
}
