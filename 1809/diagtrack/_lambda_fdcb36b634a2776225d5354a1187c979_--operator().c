/*
 * XREFs of _lambda_fdcb36b634a2776225d5354a1187c979_::operator() @ 0x180022480
 * Callers:
 *     wil::details::ScopeExitFn__lambda_fdcb36b634a2776225d5354a1187c979___::_ScopeExitFn__lambda_fdcb36b634a2776225d5354a1187c979___ @ 0x180022460 (wil--details--ScopeExitFn__lambda_fdcb36b634a2776225d5354a1187c979___--_ScopeExitFn__lambda_fdcb.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_fdcb36b634a2776225d5354a1187c979_::operator()(_QWORD *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rax
  __int64 v4; // r8
  const char *v5; // r9
  int v6; // eax
  char v7; // [rsp+28h] [rbp-E0h]
  char v8; // [rsp+30h] [rbp-D8h]
  __int128 v9; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v10[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v11[784]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v12[64]; // [rsp+368h] [rbp+260h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v10[1] = -2LL;
  *(_QWORD *)&v9 = L"UnableToExpandIdentityString_RegStringParsineError_0";
  *((_QWORD *)&v9 + 1) = 52LL;
  v8 = 0;
  v7 = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (unsigned int)v11,
    (unsigned int)&v9,
    0x1000000,
    0,
    v7,
    v8);
  *(_QWORD *)&v9 = L"ScenarioId";
  *((_QWORD *)&v9 + 1) = 10LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 56LL) + 72LL))(*(_QWORD *)(*a1 + 56LL));
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(v11, v12, &v9, v2);
  *(_QWORD *)&v9 = L"ScenarioInstanceId";
  *((_QWORD *)&v9 + 1) = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(v11, v12, &v9, *a1 + 12LL);
  *(_QWORD *)&v9 = L"RegString";
  *((_QWORD *)&v9 + 1) = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(v11, v12, &v9, a1[1]);
  v9 = 0LL;
  v3 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                   (unsigned __int64)v10,
                   (unsigned __int8 **)&v9);
  v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v11,
         *v3,
         v4,
         v5);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      279LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v11);
}
