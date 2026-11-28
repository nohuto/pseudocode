/*
 * XREFs of _lambda_bcd354f6c5c19451a61fd1ee4fcd3a35_::operator() @ 0x180025208
 * Callers:
 *     wil::details::ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___::_ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___ @ 0x1800251E8 (wil--details--ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___--_ScopeExitFn__lambda_bcd3.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_bcd354f6c5c19451a61fd1ee4fcd3a35_::operator()(_QWORD *a1)
{
  __int64 v2; // r9
  __int64 v3; // r9
  _DWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  int v7; // eax
  char v8; // [rsp+28h] [rbp-E0h]
  char v9; // [rsp+30h] [rbp-D8h]
  __int128 v10; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-B0h]
  _BYTE v13[784]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v14[64]; // [rsp+378h] [rbp+270h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D0h] [rbp+2C8h]

  v12 = -2LL;
  *(_QWORD *)&v10 = L"AlternativeTraceNotPreempted_0";
  *((_QWORD *)&v10 + 1) = 30LL;
  v11 = v10;
  v9 = 0;
  v8 = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (unsigned int)v13,
    (unsigned int)&v11,
    0x1000000,
    0,
    v8,
    v9);
  *(_QWORD *)&v10 = L"ScenarioId";
  *((_QWORD *)&v10 + 1) = 10LL;
  v11 = v10;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(v13, v14, &v11, *a1);
  *(_QWORD *)&v10 = L"ScenarioInstanceId";
  *((_QWORD *)&v10 + 1) = 18LL;
  v11 = v10;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(v13, v14, &v11, a1[1]);
  *(_QWORD *)&v10 = L"TraceOwnedBy";
  *((_QWORD *)&v10 + 1) = 12LL;
  v2 = a1[2] + 8LL;
  v11 = v10;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(v13, v14, &v11, v2);
  *(_QWORD *)&v10 = L"TraceOwnedByInstanceId";
  *((_QWORD *)&v10 + 1) = 22LL;
  v3 = a1[2] + 684LL;
  v11 = v10;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(v13, v14, &v11, v3);
  *(_QWORD *)&v10 = *(_QWORD *)(a1[2] + 24LL);
  *(_QWORD *)&v11 = L"TraceOwnedHash";
  *((_QWORD *)&v11 + 1) = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(v13, v14, &v11, &v10);
  v11 = 0LL;
  v4 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                   (unsigned __int64)&v10,
                   (unsigned __int8 **)&v11);
  v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v13,
         *v4,
         v5,
         v6);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      715LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v7);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
}
