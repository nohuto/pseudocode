/*
 * XREFs of ?LogStateToSynthetic@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1800ADEB4
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D648 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180040D84 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogStateToSynthetic(_BYTE *a1, int a2, char a3)
{
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  _DWORD *v7; // rax
  int v8; // eax
  _BYTE v9[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v10; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v11[2]; // [rsp+68h] [rbp-A0h] BYREF
  int v12[246]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v13[3]; // [rsp+450h] [rbp+348h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

  v11[1] = -2LL;
  v9[0] = (a2 & 4) == 0;
  v5 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v5 = L"AuthorizationInfo_RuntimeTransition";
  v10.m128i_i64[0] = (__int64)v5;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  v10.m128i_i64[1] = v6;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (unsigned int)v12,
    (unsigned int)&v10,
    16779264,
    0,
    0,
    0,
    1);
  v10.m128i_i64[0] = (__int64)L"TransitionFromEverythingOff";
  v10.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)v9);
  v9[0] = *a1 & 1;
  v10.m128i_i64[0] = (__int64)L"CanCollectAnyTelemetry";
  v10.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)v9);
  v9[0] = (*a1 & 2) != 0;
  v10.m128i_i64[0] = (__int64)L"CanCollectHeartbeats";
  v10.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)v9);
  v9[0] = (*a1 & 4) != 0;
  v10.m128i_i64[0] = (__int64)L"CanCollectCoreTelemetry";
  v10.m128i_i64[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)v9);
  v9[0] = (*a1 & 8) != 0;
  v10.m128i_i64[0] = (__int64)L"CanCollectOsTelemetry";
  v10.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)v9);
  v9[0] = (*a1 & 0x10) != 0;
  v10.m128i_i64[0] = (__int64)L"CanReportScenarios";
  v10.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)v9);
  v9[0] = (*a1 & 0x20) != 0;
  v10.m128i_i64[0] = (__int64)L"CanAddMsaToMsTelemetry";
  v10.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)v9);
  v9[0] = *a1 >> 7;
  v10.m128i_i64[0] = (__int64)L"CanPerformDiagnosticEscalations";
  v10.m128i_i64[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)v9);
  v9[0] = (*(_DWORD *)a1 & 0x400) != 0;
  v10.m128i_i64[0] = (__int64)L"CanCollectWindowsAnalyticsEvents";
  v10.m128i_i64[1] = 32LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)v9);
  LODWORD(v11[0]) = a2;
  v10.m128i_i64[0] = (__int64)L"PreviousPermissions";
  v10.m128i_i64[1] = 19LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v12, v13, &v10, (__int64)v11);
  v10 = 0LL;
  v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v11,
         (__int64)&v10);
  v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
         *v7);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      408LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
}
