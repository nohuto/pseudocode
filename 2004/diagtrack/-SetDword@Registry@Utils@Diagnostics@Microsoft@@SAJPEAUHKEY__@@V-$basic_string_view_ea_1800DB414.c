/*
 * XREFs of ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800DB414
 * Callers:
 *     ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800AB5B0 (-IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenario.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800DB390 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DBC64 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800DC344 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DE13C (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DEB30 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800F9944 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1801565C4 (-IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScen.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180158D44 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     UtcSysprepGeneralize @ 0x1801701F0 (UtcSysprepGeneralize.c)
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801711B0 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x180171344 (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180198E30 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x1801AB7E4 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1801CD634 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D1D6C (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 *     ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x1801E6348 (-CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 *     ?IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1801EF87C (-IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180220850 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023C080 (-Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x18023C2D0 (-Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025654C (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetEtmConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEBUEtmConfiguration@123@@Z @ 0x180262E58 (-SetEtmConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEBUEtmConfiguration@123.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180265710 (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180288A90 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180031838 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??R_lambda_f168caf3dd517e08be6887cd2dedcb3d_@@QEBA@XZ @ 0x1800DB7A0 (--R_lambda_f168caf3dd517e08be6887cd2dedcb3d_@@QEBA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014AAE8 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetDword(
        HKEY a1,
        __m128i *a2,
        __m128i *a3,
        int a4,
        DWORD dwOptions)
{
  HKEY v7; // rdi
  const WCHAR *v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  HKEY v12; // rsi
  const WCHAR *v13; // rdx
  LSTATUS v14; // eax
  unsigned int v15; // edi
  int lpData; // [rsp+20h] [rbp-E8h]
  int lpDataa; // [rsp+20h] [rbp-E8h]
  int lpDatab; // [rsp+20h] [rbp-E8h]
  char *v19; // [rsp+50h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-B0h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v23[5]; // [rsp+70h] [rbp-98h] BYREF
  char v24; // [rsp+98h] [rbp-70h]
  __m128i v25[2]; // [rsp+A0h] [rbp-68h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  hKey = a1;
  *(_DWORD *)Data = a4;
  LODWORD(v19) = 0;
  phkResult = 0LL;
  v23[0] = &hKey;
  v23[1] = a2;
  v23[2] = a3;
  v23[3] = Data;
  v23[4] = &v19;
  v24 = 1;
  v25[0] = *a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, v25);
  v7 = hKey;
  if ( a2->m128i_i64[1] )
  {
    v12 = phkResult;
    if ( phkResult )
    {
      v25[0].m128i_i8[0] = 0;
      v25[0].m128i_i32[1] = GetLastError();
      RegCloseKey(v12);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v25);
      v7 = hKey;
    }
    phkResult = 0LL;
    v13 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v13 = lpSubKey[0];
    v14 = RegCreateKeyExW(v7, v13, 0, 0LL, dwOptions, 2u, 0LL, &phkResult, 0LL);
    v15 = v14;
    if ( v14 > 0 )
      v15 = (unsigned __int16)v14 | 0x80070000;
    LODWORD(v19) = v15;
    if ( (v15 & 0x80000000) == 0 )
    {
      v7 = phkResult;
      goto LABEL_3;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v15,
      lpDatab);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    v24 = 0;
    _lambda_f168caf3dd517e08be6887cd2dedcb3d_::operator()(v23);
    if ( phkResult )
      RegCloseKey(phkResult);
    return v15;
  }
  else
  {
    if ( hKey )
    {
LABEL_3:
      v8 = (const WCHAR *)std::wstring::wstring(v25, a3);
      if ( *((_QWORD *)v8 + 3) >= 8uLL )
        v8 = *(const WCHAR **)v8;
      v9 = RegSetValueExW(v7, v8, 0, 4u, Data, 4u);
      if ( v9 > 0 )
        v9 = (unsigned __int16)v9 | 0x80070000;
      LODWORD(v19) = v9;
      std::wstring::_Tidy_deallocate((__int64)v25);
      v10 = (unsigned int)v19;
      if ( (int)v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E1,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v19,
          lpDataa);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v24 = 0;
        _lambda_f168caf3dd517e08be6887cd2dedcb3d_::operator()(v23);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
        return v10;
      }
      else
      {
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v24 = 0;
        _lambda_f168caf3dd517e08be6887cd2dedcb3d_::operator()(v23);
        if ( phkResult )
          RegCloseKey(phkResult);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL,
      lpData);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    v24 = 0;
    _lambda_f168caf3dd517e08be6887cd2dedcb3d_::operator()(v23);
    if ( phkResult )
      RegCloseKey(phkResult);
    return 2147942487LL;
  }
}
