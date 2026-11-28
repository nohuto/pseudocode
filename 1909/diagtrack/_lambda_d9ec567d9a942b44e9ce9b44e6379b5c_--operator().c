/*
 * XREFs of _lambda_d9ec567d9a942b44e9ce9b44e6379b5c_::operator() @ 0x18019C9E8
 * Callers:
 *     wil::details::lambda_call__lambda_d9ec567d9a942b44e9ce9b44e6379b5c___::_lambda_call__lambda_d9ec567d9a942b44e9ce9b44e6379b5c___ @ 0x18019C964 (wil--details--lambda_call__lambda_d9ec567d9a942b44e9ce9b44e6379b5c___--_lambda_call__lambda_d9ec.c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x1801A033C (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1801AEBAC (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_d9ec567d9a942b44e9ce9b44e6379b5c_::operator()(__int64 *a1)
{
  __int64 v2; // r9
  __int64 v3; // r9
  _DWORD *v4; // rax
  int v5; // eax
  char v6; // [rsp+28h] [rbp-E0h]
  char v7; // [rsp+30h] [rbp-D8h]
  __m128i v8; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v9; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+58h] [rbp-B0h]
  int v11[246]; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v12[3]; // [rsp+440h] [rbp+338h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v10 = -2LL;
  v8.m128i_i64[0] = (__int64)L"AlternativeTraceNotPreempted_0";
  v8.m128i_i64[1] = 30LL;
  v9 = v8;
  v7 = 0;
  v6 = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (unsigned int)v11,
    (unsigned int)&v9,
    0x1000000,
    0,
    v6,
    v7);
  v8.m128i_i64[0] = (__int64)L"ScenarioId";
  v8.m128i_i64[1] = 10LL;
  v9 = v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v11, (__int64)v12, &v9, *a1);
  v8.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v8.m128i_i64[1] = 18LL;
  v9 = v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v11, (__int64)v12, &v9, a1[1]);
  v8.m128i_i64[0] = (__int64)L"TraceOwnedBy";
  v8.m128i_i64[1] = 12LL;
  v2 = a1[2] + 8;
  v9 = v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v11, (__int64)v12, &v9, v2);
  v8.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
  v8.m128i_i64[1] = 22LL;
  v3 = a1[2] + 860;
  v9 = v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v11, (__int64)v12, &v9, v3);
  v8.m128i_i64[0] = *(_QWORD *)(a1[2] + 24);
  v9.m128i_i64[0] = (__int64)L"TraceOwnedHash";
  v9.m128i_i64[1] = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v11, v12, &v9, (__int64)&v8);
  v9 = 0LL;
  v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v8,
         (__int64)&v9);
  v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v11,
         *v4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      765LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v11);
}
