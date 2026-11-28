/*
 * XREFs of ?LogStateToSynthetic@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1801A2744
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18006C34C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18014861C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogStateToSynthetic(_BYTE *a1, int a2, char a3)
{
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  int *v7; // rax
  int v8; // eax
  char v9[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v10; // [rsp+58h] [rbp-B0h] BYREF
  char v11[16]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v12[984]; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v13[3]; // [rsp+450h] [rbp+348h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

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
    (__int64)v12,
    (__int64)&v10,
    16779264LL,
    0x800000000000LL,
    0,
    0,
    1);
  v10.m128i_i64[0] = (__int64)L"TransitionFromEverythingOff";
  v10.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, v13, &v10, v9);
  v9[0] = *a1 & 1;
  v10.m128i_i64[0] = (__int64)L"CanCollectAnyTelemetry";
  v10.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, v13, &v10, v9);
  v9[0] = (*(_DWORD *)a1 & 2) != 0;
  v10.m128i_i64[0] = (__int64)L"CanCollectHeartbeats";
  v10.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, v13, &v10, v9);
  v9[0] = (*(_DWORD *)a1 & 4) != 0;
  v10.m128i_i64[0] = (__int64)L"CanCollectCoreTelemetry";
  v10.m128i_i64[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, v13, &v10, v9);
  v9[0] = (*(_DWORD *)a1 & 8) != 0;
  v10.m128i_i64[0] = (__int64)L"CanCollectOsTelemetry";
  v10.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, v13, &v10, v9);
  v9[0] = (*(_DWORD *)a1 & 0x10) != 0;
  v10.m128i_i64[0] = (__int64)L"CanReportScenarios";
  v10.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, v13, &v10, v9);
  v9[0] = (*(_DWORD *)a1 & 0x20) != 0;
  v10.m128i_i64[0] = (__int64)L"CanAddMsaToMsTelemetry";
  v10.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, v13, &v10, v9);
  v9[0] = (*(_DWORD *)a1 & 0x80) != 0;
  v10.m128i_i64[0] = (__int64)L"CanPerformDiagnosticEscalations";
  v10.m128i_i64[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, v13, &v10, v9);
  v9[0] = (*(_DWORD *)a1 & 0x400) != 0;
  v10.m128i_i64[0] = (__int64)L"CanCollectWindowsAnalyticsEvents";
  v10.m128i_i64[1] = 32LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, v13, &v10, v9);
  *(_DWORD *)v11 = a2;
  v10.m128i_i64[0] = (__int64)L"PreviousPermissions";
  v10.m128i_i64[1] = 19LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v12, v13, &v10, v11);
  v10 = 0LL;
  v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v11,
         (__int64)&v10);
  v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::IAsimovEvent *)v12,
         *v7);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x18E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
}
