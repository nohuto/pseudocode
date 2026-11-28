/*
 * XREFs of _lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5_::operator() @ 0x180144BB4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5___::_ScopeExitFn__lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5___ @ 0x180144AE0 (wil--details--ScopeExitFn__lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5___--_ScopeExitFn__lambda_6616.c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x180147F50 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5_::operator()(__int64 *a1)
{
  __int64 v2; // r8
  const char *v3; // r9
  int v4; // eax
  char v5; // [rsp+28h] [rbp-E0h]
  char v6; // [rsp+30h] [rbp-D8h]
  char v7; // [rsp+38h] [rbp-D0h]
  __int128 v8; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+58h] [rbp-B0h]
  _BYTE v10[381]; // [rsp+68h] [rbp-A0h] BYREF
  char v11; // [rsp+1E5h] [rbp+DDh]
  __int128 v12[4]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v9 = -2LL;
  v7 = 1;
  v6 = 0;
  v5 = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    v10,
    L"AlternativeTraceNotPreempted_0",
    0x800000000000LL,
    0LL,
    v5,
    v6,
    v7);
  v11 |= 0x10u;
  *(_QWORD *)&v8 = L"ScenarioId";
  *((_QWORD *)&v8 + 1) = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v10, (__int64)v12, &v8, *a1);
  *(_QWORD *)&v8 = L"ScenarioInstanceId";
  *((_QWORD *)&v8 + 1) = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v10, (__int64)v12, &v8, a1[1]);
  *(_QWORD *)&v8 = L"TraceOwnedBy";
  *((_QWORD *)&v8 + 1) = 12LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v10, (__int64)v12, &v8, a1[2] + 8);
  *(_QWORD *)&v8 = L"TraceOwnedByInstanceId";
  *((_QWORD *)&v8 + 1) = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v10, (__int64)v12, &v8, a1[2] + 576);
  *(_QWORD *)&v8 = L"TraceOwnedHash";
  *((_QWORD *)&v8 + 1) = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v10, v12, &v8, a1[2] + 24);
  v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v10,
         1,
         v2,
         v3);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      716LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v10);
}
