/*
 * XREFs of _lambda_1af595d6b99bed3e1787fd6f6a27be60_::operator() @ 0x18021D7C0
 * Callers:
 *     wil::details::lambda_call__lambda_1af595d6b99bed3e1787fd6f6a27be60___::_lambda_call__lambda_1af595d6b99bed3e1787fd6f6a27be60___ @ 0x18021D7A0 (wil--details--lambda_call__lambda_1af595d6b99bed3e1787fd6f6a27be60___--_lambda_call__lambda_1af5.c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x18021F2B8 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CA44C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1800CB4B4 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_1af595d6b99bed3e1787fd6f6a27be60_::operator()(__int64 a1)
{
  char *v2; // r9
  char *v3; // r9
  int *v4; // rax
  int v5; // eax
  __m128i v6; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v7; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v8[984]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v9[3]; // [rsp+428h] [rbp+328h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+378h]

  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v8,
    (unsigned int)&v7,
    0x1000000,
    0,
    0,
    0,
    L"AlternativeTraceNotPreempted_0",
    30LL,
    L"AlternativeTraceNotPreempted_0",
    30LL);
  v6.m128i_i64[0] = (__int64)L"ScenarioId";
  v6.m128i_i64[1] = 10LL;
  v7 = v6;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v8, v9, &v7, *(char **)a1);
  v6.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v6.m128i_i64[1] = 18LL;
  v7 = v6;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v8, v9, &v7, *(char **)(a1 + 8));
  v2 = (char *)(*(_QWORD *)(a1 + 16) + 8LL);
  v6.m128i_i64[0] = (__int64)L"TraceOwnedBy";
  v6.m128i_i64[1] = 12LL;
  v7 = v6;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v8, v9, &v7, v2);
  v3 = (char *)(*(_QWORD *)(a1 + 16) + 856LL);
  v6.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
  v6.m128i_i64[1] = 22LL;
  v7 = v6;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v8, v9, &v7, v3);
  v6.m128i_i64[0] = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  v7.m128i_i64[0] = (__int64)L"TraceOwnedHash";
  v7.m128i_i64[1] = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v8, v9, &v7, v6.m128i_i8);
  v7 = 0LL;
  v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v6,
         (__int64)&v7);
  v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::IAsimovEvent *)v8,
         *v4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v8);
}
