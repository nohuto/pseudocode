/*
 * XREFs of _lambda_fdcb36b634a2776225d5354a1187c979_::operator() @ 0x1801219D0
 * Callers:
 *     wil::details::lambda_call__lambda_fdcb36b634a2776225d5354a1187c979___::_lambda_call__lambda_fdcb36b634a2776225d5354a1187c979___ @ 0x1801216AC (wil--details--lambda_call__lambda_fdcb36b634a2776225d5354a1187c979___--_lambda_call__lambda_fdcb.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180123018 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004B088 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1801AEBAC (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_fdcb36b634a2776225d5354a1187c979_::operator()(__int128 **a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rax
  int v4; // eax
  char v5; // [rsp+28h] [rbp-E0h]
  char v6; // [rsp+30h] [rbp-D8h]
  __m128i v7; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v8[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v9[246]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v10[56]; // [rsp+430h] [rbp+328h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+480h] [rbp+378h]

  v8[1] = -2LL;
  v7.m128i_i64[0] = (__int64)L"UnableToExpandIdentityString_RegStringParsineError_0";
  v7.m128i_i64[1] = 52LL;
  v6 = 0;
  v5 = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (unsigned int)v9,
    (unsigned int)&v7,
    0x1000000,
    0,
    v5,
    v6);
  v7.m128i_i64[0] = (__int64)L"ScenarioId";
  v7.m128i_i64[1] = 10LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*a1 + 7) + 72LL))(*((_QWORD *)*a1 + 7));
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v9, (__int64)v10, &v7, v2);
  v7.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v7.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v9, (__int64)v10, &v7, (__int64)*a1 + 12);
  v7.m128i_i64[0] = (__int64)L"RegString";
  v7.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v9, (__int64)v10, &v7, a1[1]);
  v7 = 0LL;
  v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v8,
         (__int64)&v7);
  v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v9,
         *v3);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      279LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v9);
}
