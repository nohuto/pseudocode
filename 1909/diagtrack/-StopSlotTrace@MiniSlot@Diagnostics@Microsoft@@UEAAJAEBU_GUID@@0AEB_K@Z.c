/*
 * XREFs of ?StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A7A40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ @ 0x1801A4E6C (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StopSlotTrace(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const char *a4)
{
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // ebx
  _DWORD *v9; // rax
  int v10; // eax
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-498h]
  int v13; // [rsp+40h] [rbp-478h] BYREF
  __int16 v14; // [rsp+44h] [rbp-474h]
  __m128i v15; // [rsp+50h] [rbp-468h] BYREF
  int v16; // [rsp+60h] [rbp-458h] BYREF
  __int16 v17; // [rsp+64h] [rbp-454h]
  __int64 v18; // [rsp+70h] [rbp-448h]
  int v19[246]; // [rsp+80h] [rbp-438h] BYREF
  __m128i v20[3]; // [rsp+458h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  v18 = -2LL;
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v6 )
    v6 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v6 )
    {
      v13 = 65537;
      v14 = 1;
      v7 = *(_QWORD *)this;
      v16 = 65537;
      v17 = 1;
      v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, int *))(v7 + 184))(this, &v16);
      if ( v8 >= 0 )
      {
        v15.m128i_i64[0] = (__int64)L"MiniSlot_MiniSlotStopped_0";
        v15.m128i_i64[1] = 26LL;
        LOBYTE(v12) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v19,
          (unsigned int)&v15,
          0x1000000,
          0,
          v12,
          0,
          0);
        v15.m128i_i64[0] = (__int64)L"ScenarioId";
        v15.m128i_i64[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v19, (__int64)v20, &v15, (__int64)a2);
        v15.m128i_i64[0] = (__int64)L"Hash";
        v15.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v19, v20, &v15, (__int64)a4);
        v15 = 0LL;
        v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
               &v13,
               (__int64)&v15);
        v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
                *v9);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            298LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
      }
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          300LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys();
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x134,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           a4);
  }
  return result;
}
