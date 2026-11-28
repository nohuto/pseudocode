/*
 * XREFs of ?StopSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A3ED0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800AE7B4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StopSlotTrace(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const char *a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // ebx
  _DWORD *v10; // rax
  int v11; // eax
  __int64 result; // rax
  char v13; // [rsp+20h] [rbp-4B8h]
  char v14; // [rsp+28h] [rbp-4B0h]
  int v15; // [rsp+40h] [rbp-498h] BYREF
  __int16 v16; // [rsp+44h] [rbp-494h]
  __m128i v17; // [rsp+50h] [rbp-488h] BYREF
  int v18; // [rsp+60h] [rbp-478h] BYREF
  __int16 v19; // [rsp+64h] [rbp-474h]
  __int64 v20; // [rsp+70h] [rbp-468h]
  __m128i v21; // [rsp+80h] [rbp-458h] BYREF
  int v22[246]; // [rsp+90h] [rbp-448h] BYREF
  __m128i v23[3]; // [rsp+468h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  v20 = -2LL;
  v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v7 )
    v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v7 )
    {
      v21 = *(__m128i *)((char *)this + 8);
      v15 = 65537;
      v16 = 1;
      v8 = *(_QWORD *)this;
      v18 = 65537;
      v19 = 1;
      v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, int *))(v8 + 184))(this, &v18);
      if ( v9 >= 0 )
      {
        v17.m128i_i64[0] = (__int64)L"AotSlot_AOTStopped_0";
        v17.m128i_i64[1] = 20LL;
        v14 = 0;
        v13 = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v22,
          (unsigned int)&v17,
          0x1000000,
          0,
          v13,
          v14,
          0);
        v17.m128i_i64[0] = (__int64)L"ScenarioId";
        v17.m128i_i64[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v22, (__int64)v23, &v17, (__int64)&v21);
        v17.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
        v17.m128i_i64[1] = 18LL;
        v21 = v17;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v22, (__int64)v23, &v21, (__int64)a3);
        v17.m128i_i64[0] = (__int64)L"Hash";
        v17.m128i_i64[1] = 4LL;
        v21 = v17;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v22, v23, &v21, (__int64)a4);
        v17.m128i_i64[0] = (__int64)L"StopRequestScenarioId";
        v17.m128i_i64[1] = 21LL;
        v21 = v17;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v22, (__int64)v23, &v21, (__int64)a2);
        v21 = 0LL;
        v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v15,
                (__int64)&v21);
        v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
                *v10);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            385LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v22);
      }
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          387LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v9);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x188,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           a4);
  }
  return result;
}
