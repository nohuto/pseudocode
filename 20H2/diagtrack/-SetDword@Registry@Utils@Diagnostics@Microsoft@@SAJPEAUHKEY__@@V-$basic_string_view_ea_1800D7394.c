/*
 * XREFs of ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800A0218 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B99EC (-IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenario.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800D7310 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DF63C (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E0030 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18014E134 (-IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScen.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180150704 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     UtcSysprepGeneralize @ 0x180167630 (UtcSysprepGeneralize.c)
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x180168040 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x180168194 (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017B88C (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x1801912D0 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180199F20 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x1801A97C4 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1801CCD40 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D141C (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 *     ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x1801E5AE8 (-CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 *     ?IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1801EF01C (-IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802208A0 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023D350 (-Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x18023D5A0 (-Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180257A44 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetEtmConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEBUEtmConfiguration@123@@Z @ 0x180264348 (-SetEtmConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEBUEtmConfiguration@123.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180266C00 (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180289E60 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180028B08 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R_lambda_f168caf3dd517e08be6887cd2dedcb3d_@@QEBA@XZ @ 0x1800D7720 (--R_lambda_f168caf3dd517e08be6887cd2dedcb3d_@@QEBA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180143380 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetDword(
        HKEY a1,
        __m128i *a2,
        __m128i *a3,
        __int64 a4,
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
  char *v16; // [rsp+50h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-B0h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v20[5]; // [rsp+70h] [rbp-98h] BYREF
  char v21; // [rsp+98h] [rbp-70h]
  __m128i v22[2]; // [rsp+A0h] [rbp-68h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  hKey = a1;
  *(_DWORD *)Data = a4;
  LODWORD(v16) = 0;
  phkResult = 0LL;
  v20[0] = &hKey;
  v20[1] = a2;
  v20[2] = a3;
  v20[3] = Data;
  v20[4] = &v16;
  v21 = 1;
  v22[0] = *a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, v22, (__int64)a3, a4);
  v7 = hKey;
  if ( a2->m128i_i64[1] )
  {
    v12 = phkResult;
    if ( phkResult )
    {
      v22[0].m128i_i8[0] = 0;
      v22[0].m128i_i32[1] = GetLastError();
      RegCloseKey(v12);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v22);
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
    LODWORD(v16) = v15;
    if ( (v15 & 0x80000000) == 0 )
    {
      v7 = phkResult;
      goto LABEL_3;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v15);
    std::wstring::_Tidy_deallocate((char **)lpSubKey);
    v21 = 0;
    _lambda_f168caf3dd517e08be6887cd2dedcb3d_::operator()(v20);
    if ( phkResult )
      RegCloseKey(phkResult);
    return v15;
  }
  else
  {
    if ( hKey )
    {
LABEL_3:
      v8 = (const WCHAR *)std::wstring::wstring(v22, a3);
      if ( *((_QWORD *)v8 + 3) >= 8uLL )
        v8 = *(const WCHAR **)v8;
      v9 = RegSetValueExW(v7, v8, 0, 4u, Data, 4u);
      if ( v9 > 0 )
        v9 = (unsigned __int16)v9 | 0x80070000;
      LODWORD(v16) = v9;
      std::wstring::_Tidy_deallocate((char **)v22);
      v10 = (unsigned int)v16;
      if ( (int)v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v16);
        std::wstring::_Tidy_deallocate((char **)lpSubKey);
        v21 = 0;
        _lambda_f168caf3dd517e08be6887cd2dedcb3d_::operator()(v20);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
        return v10;
      }
      else
      {
        std::wstring::_Tidy_deallocate((char **)lpSubKey);
        v21 = 0;
        _lambda_f168caf3dd517e08be6887cd2dedcb3d_::operator()(v20);
        if ( phkResult )
          RegCloseKey(phkResult);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate((char **)lpSubKey);
    v21 = 0;
    _lambda_f168caf3dd517e08be6887cd2dedcb3d_::operator()(v20);
    if ( phkResult )
      RegCloseKey(phkResult);
    return 2147942487LL;
  }
}
