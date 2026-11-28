/*
 * XREFs of ?StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1801A8F40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A9304 (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SelfDiagSlot::StartSlotTrace(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4,
        const struct Microsoft::Diagnostics::StartTraceMetadata *a5)
{
  int started; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  _DWORD *v11; // rax
  int v12; // eax
  _DWORD *v13; // rax
  int v14; // eax
  __int64 result; // rax
  int v16; // [rsp+20h] [rbp-478h]
  __m128i v17; // [rsp+40h] [rbp-458h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-448h] BYREF
  int v19; // [rsp+54h] [rbp-444h] BYREF
  __int64 v20; // [rsp+58h] [rbp-440h]
  int v21[246]; // [rsp+60h] [rbp-438h] BYREF
  __m128i v22[3]; // [rsp+438h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+0h]

  v20 = -2LL;
  try
  {
    started = Microsoft::Diagnostics::SelfDiagSlot::StartSlotTraceImpl(this, a2, a3, a4);
    v10 = started;
    v18 = started;
    if ( started >= 0 )
    {
      v17.m128i_i64[0] = (__int64)L"SelfDiagSlot_Started_0";
      v17.m128i_i64[1] = 22LL;
      LOBYTE(v16) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v21,
        (unsigned int)&v17,
        0x1000000,
        0,
        v16,
        0,
        0);
      v17.m128i_i64[0] = (__int64)L"ScenarioId";
      v17.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v21, (__int64)v22, &v17, (__int64)this + 8);
      v17.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
      v17.m128i_i64[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v21, (__int64)v22, &v17, (__int64)a3);
      v17.m128i_i64[0] = (__int64)L"Hash";
      v17.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v21, v22, &v17, (__int64)a4);
      v17 = 0LL;
      v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v18,
              (__int64)&v17);
      v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
              *v11);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          45LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
          (const char *)(unsigned int)v12);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
      return v10;
    }
    if ( started != -2147024664 && started != -2147024713 )
    {
      v17.m128i_i64[0] = (__int64)L"SelfDiagSlot_DiagStartFailed_0";
      v17.m128i_i64[1] = 30LL;
      LOBYTE(v16) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v21,
        (unsigned int)&v17,
        0x1000000,
        0,
        v16,
        0,
        0);
      v17.m128i_i64[0] = (__int64)L"ScenarioId";
      v17.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v21, (__int64)v22, &v17, (__int64)this + 8);
      v17.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
      v17.m128i_i64[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v21, (__int64)v22, &v17, (__int64)a3);
      v17.m128i_i64[0] = (__int64)L"ErrorCode";
      v17.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v21, (__int64)v22, &v17, (__int64)&v18);
      v17.m128i_i64[0] = (__int64)L"Hash";
      v17.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v21, v22, &v17, (__int64)a4);
      v17 = 0LL;
      v13 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v19,
              (__int64)&v17);
      v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
              *v13);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          67LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
          (const char *)(unsigned int)v14);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
      return v18;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x48,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                           v9);
  }
  return result;
}
