/*
 * XREFs of _lambda_fa288251bab7aba7e796abe75c80e528_::operator() @ 0x1801EBD98
 * Callers:
 *     wil::details::lambda_call__lambda_fa288251bab7aba7e796abe75c80e528___::_lambda_call__lambda_fa288251bab7aba7e796abe75c80e528___ @ 0x1801EBD78 (wil--details--lambda_call__lambda_fa288251bab7aba7e796abe75c80e528___--_lambda_call__lambda_fa28.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800D7018 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1800D8084 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x180133AD0 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_fa288251bab7aba7e796abe75c80e528_::operator()(__m128i **a1)
{
  char *v2; // rax
  char *v3; // r9
  int *v4; // rax
  int v5; // eax
  __m128i v6; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v7[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v8[984]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v9[3]; // [rsp+428h] [rbp+328h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+378h]

  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v8,
    (unsigned int)&v6,
    0x1000000,
    0,
    0,
    0,
    L"UnableToExpandIdentityString_RegStringParsineError_0",
    52LL);
  v2 = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*a1)[3].m128i_i64[1] + 72LL))((*a1)[3].m128i_i64[1]);
  v6.m128i_i64[0] = (__int64)L"ScenarioId";
  v6.m128i_i64[1] = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v8, v9, &v6, v2);
  v3 = &(*a1)->m128i_i8[12];
  v6.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v6.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v8, v9, &v6, v3);
  v6.m128i_i64[0] = (__int64)L"RegString";
  v6.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v8, v9, &v6, a1[1]);
  v6 = 0LL;
  v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v7,
         (__int64)&v6);
  v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::IAsimovEvent *)v8,
         *v4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x169,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v8);
}
