/*
 * XREFs of ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4
 * Callers:
 *     ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x180025950 (-ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 *     UtcSysprepGeneralize @ 0x1800383A0 (UtcSysprepGeneralize.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180039938 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x180039F10 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18003B6D0 (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 *     ?SetUploadPermissionReceived@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005B924 (-SetUploadPermissionReceived@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x1800799D8 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x180091A64 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009A744 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1800BFEF4 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C343C (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJAEBV-.c)
 *     ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x1800E4BF8 (-CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800EC6D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x180101FF0 (-IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     ?IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180102114 (-IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScen.c)
 *     ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180102288 (-IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenario.c)
 *     ?ShouldScenarioRunSetupActions@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18010279C (-ShouldScenarioRunSetupActions@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenario.c)
 *     ?UpdateNdisCapReference@AlternativeSlot@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1801483E8 (-UpdateNdisCapReference@AlternativeSlot@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18014CF50 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180150D04 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801511EC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@23@@Z @ 0x18019A0B8 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B7B0C (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA434 (-FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$c.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _lambda_5ce80f4a371b6effb8af265027045201_::operator() @ 0x180034E44 (_lambda_5ce80f4a371b6effb8af265027045201_--operator().c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetDword(
        HKEY a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        int a4,
        DWORD dwOptions)
{
  const unsigned __int16 *v5; // rsi
  __int128 v6; // rax
  unsigned __int64 v7; // r8
  LSTATUS v8; // eax
  unsigned int v9; // ebx
  LSTATUS v11; // eax
  unsigned int v12; // ebx
  HKEY phkResult; // [rsp+50h] [rbp-C8h] BYREF
  unsigned int v14; // [rsp+58h] [rbp-C0h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-A8h] BYREF
  const unsigned __int16 *v17; // [rsp+78h] [rbp-A0h] BYREF
  LPCWSTR lpValueName; // [rsp+80h] [rbp-98h] BYREF
  _OWORD v19[2]; // [rsp+88h] [rbp-90h] BYREF
  unsigned int *v20; // [rsp+A8h] [rbp-70h]
  char v21; // [rsp+B0h] [rbp-68h]
  __int64 v22; // [rsp+B8h] [rbp-60h]
  __int128 v23; // [rsp+C0h] [rbp-58h] BYREF
  __int128 v24; // [rsp+D0h] [rbp-48h]
  unsigned int *v25; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v22 = -2LL;
  v5 = a2;
  hKey = a1;
  v17 = a2;
  lpValueName = a3;
  *(_DWORD *)Data = a4;
  v14 = 0;
  phkResult = 0LL;
  *(_QWORD *)&v23 = &hKey;
  *((_QWORD *)&v23 + 1) = &v17;
  *(_QWORD *)&v24 = &lpValueName;
  *((_QWORD *)&v24 + 1) = Data;
  v25 = &v14;
  v19[0] = v23;
  v19[1] = v24;
  v20 = &v14;
  v21 = 1;
  *(_QWORD *)&v6 = 0LL;
  *(_QWORD *)&v24 = 0LL;
  *((_QWORD *)&v6 + 1) = 7LL;
  *((_QWORD *)&v24 + 1) = 7LL;
  LOWORD(v23) = 0;
  if ( !v5 )
    goto LABEL_18;
  if ( *v5 == 37 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v5[v7] );
    std::wstring::assign((char *)&v23, v5, v7);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v23, 1);
    v6 = v24;
    a1 = hKey;
    v5 = v17;
  }
  if ( v5 && *v5 )
  {
    if ( (_QWORD)v6 )
    {
      v5 = (const unsigned __int16 *)&v23;
      if ( *((_QWORD *)&v6 + 1) >= 8uLL )
        v5 = (const unsigned __int16 *)v23;
    }
    phkResult = 0LL;
    v8 = RegCreateKeyExW(a1, (LPCWSTR)v5, 0, 0LL, dwOptions, 2u, 0LL, &phkResult, 0LL);
    v9 = v8;
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
    v14 = v9;
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v9);
      std::wstring::_Tidy_deallocate((__int64)&v23);
      v21 = 0;
      lambda_5ce80f4a371b6effb8af265027045201_::operator()((int **)v19);
      if ( phkResult )
        RegCloseKey(phkResult);
      return v9;
    }
    a1 = phkResult;
  }
  else
  {
LABEL_18:
    if ( !a1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)&v23);
      v21 = 0;
      lambda_5ce80f4a371b6effb8af265027045201_::operator()((int **)v19);
      return 2147942487LL;
    }
  }
  v11 = RegSetValueExW(a1, lpValueName, 0, 4u, Data, 4u);
  v12 = v11;
  if ( v11 > 0 )
    v12 = (unsigned __int16)v11 | 0x80070000;
  v14 = v12;
  if ( (v12 & 0x80000000) == 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)&v23);
    v21 = 0;
    lambda_5ce80f4a371b6effb8af265027045201_::operator()((int **)v19);
    if ( phkResult )
      RegCloseKey(phkResult);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v12);
    std::wstring::_Tidy_deallocate((__int64)&v23);
    v21 = 0;
    lambda_5ce80f4a371b6effb8af265027045201_::operator()((int **)v19);
    if ( phkResult )
      RegCloseKey(phkResult);
    return v12;
  }
}
