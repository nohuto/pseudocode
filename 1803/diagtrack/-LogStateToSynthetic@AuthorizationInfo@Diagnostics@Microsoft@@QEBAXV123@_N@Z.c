/*
 * XREFs of ?LogStateToSynthetic@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1800A23B4
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180039938 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_N@Z @ 0x180040278 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogStateToSynthetic(_BYTE *a1, int a2, char a3)
{
  const wchar_t *v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // eax
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v10; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v11[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v12[672]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v13[4]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v11[1] = -2LL;
  LOBYTE(v9) = (a2 & 4) == 0;
  v5 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v5 = L"AuthorizationInfo_RuntimeTransition";
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v12, v5, 0x800000000000LL, 0LL, 0, 1);
  *(_QWORD *)&v10 = L"TransitionFromEverythingOff";
  *((_QWORD *)&v10 + 1) = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)&v9);
  LOBYTE(v9) = *a1 & 1;
  *(_QWORD *)&v10 = L"CanCollectAnyTelemetry";
  *((_QWORD *)&v10 + 1) = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)&v9);
  LOBYTE(v9) = (*(_DWORD *)a1 & 2) != 0;
  *(_QWORD *)&v10 = L"CanCollectHeartbeats";
  *((_QWORD *)&v10 + 1) = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)&v9);
  LOBYTE(v9) = (*(_DWORD *)a1 & 4) != 0;
  *(_QWORD *)&v10 = L"CanCollectCoreTelemetry";
  *((_QWORD *)&v10 + 1) = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)&v9);
  LOBYTE(v9) = (*(_DWORD *)a1 & 8) != 0;
  *(_QWORD *)&v10 = L"CanCollectOsTelemetry";
  *((_QWORD *)&v10 + 1) = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)&v9);
  LOBYTE(v9) = (*(_DWORD *)a1 & 0x10) != 0;
  *(_QWORD *)&v10 = L"CanReportScenarios";
  *((_QWORD *)&v10 + 1) = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)&v9);
  LOBYTE(v9) = (*(_DWORD *)a1 & 0x20) != 0;
  *(_QWORD *)&v10 = L"CanAddMsaToMsTelemetry";
  *((_QWORD *)&v10 + 1) = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)&v9);
  LOBYTE(v9) = (*(_DWORD *)a1 & 0x40) != 0;
  *(_QWORD *)&v10 = L"CanPerformTraceEscalations";
  *((_QWORD *)&v10 + 1) = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)&v9);
  LOBYTE(v9) = (*(_DWORD *)a1 & 0x80) != 0;
  *(_QWORD *)&v10 = L"CanPerformDiagnosticEscalations";
  *((_QWORD *)&v10 + 1) = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)&v9);
  LOBYTE(v9) = (*(_DWORD *)a1 & 0x400) != 0;
  *(_QWORD *)&v10 = L"CanCollectWindowsAnalyticsEvents";
  *((_QWORD *)&v10 + 1) = 32LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v12, (__int64)v13, &v10, (__int64)&v9);
  LODWORD(v11[0]) = a2;
  *(_QWORD *)&v10 = L"PreviousPermissions";
  *((_QWORD *)&v10 + 1) = 19LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v12, v13, &v10, (__int64)v11);
  v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
         1,
         v6,
         v7);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      379LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
}
