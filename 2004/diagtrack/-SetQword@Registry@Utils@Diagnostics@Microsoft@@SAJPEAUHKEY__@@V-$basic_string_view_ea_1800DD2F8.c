/*
 * XREFs of ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800DD2F8
 * Callers:
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DBC64 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800DCF78 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x1800DCFFC (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x1800DD734 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DE13C (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DEB30 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DF550 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180124928 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180173794 (--1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180176818 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180198E30 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A9FFC (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B3EF8 (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1801EFC08 (-SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021C484 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021D520 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180265710 (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180288A90 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180298AF0 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180031838 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??R_lambda_0206ee4fec4c87bb00217a8bd701cdd2_@@QEBA@XZ @ 0x1800DD654 (--R_lambda_0206ee4fec4c87bb00217a8bd701cdd2_@@QEBA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014AAE8 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY a1,
        __m128i *a2,
        __m128i *a3,
        __int64 a4,
        DWORD a5)
{
  HKEY v7; // rdi
  HKEY v8; // rsi
  const WCHAR *v9; // rdx
  LSTATUS v10; // eax
  unsigned int v11; // edi
  const WCHAR *v12; // rax
  int v13; // eax
  unsigned int v14; // edi
  int dwOptions; // [rsp+20h] [rbp-E8h]
  int dwOptionsa; // [rsp+20h] [rbp-E8h]
  int dwOptionsb; // [rsp+20h] [rbp-E8h]
  char *v19; // [rsp+50h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v23[5]; // [rsp+70h] [rbp-98h] BYREF
  char v24; // [rsp+98h] [rbp-70h]
  __m128i v25[2]; // [rsp+A0h] [rbp-68h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  hKey = a1;
  *(_QWORD *)Data = a4;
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
    v8 = phkResult;
    if ( phkResult )
    {
      v25[0].m128i_i8[0] = 0;
      v25[0].m128i_i32[1] = GetLastError();
      RegCloseKey(v8);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v25);
      v7 = hKey;
    }
    phkResult = 0LL;
    v9 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v9 = lpSubKey[0];
    v10 = RegCreateKeyExW(v7, v9, 0, 0LL, a5, 2u, 0LL, &phkResult, 0LL);
    v11 = v10;
    if ( v10 > 0 )
      v11 = (unsigned __int16)v10 | 0x80070000;
    LODWORD(v19) = v11;
    if ( (v11 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v11,
        dwOptionsa);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v24 = 0;
      _lambda_0206ee4fec4c87bb00217a8bd701cdd2_::operator()(v23);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
      return v11;
    }
    v7 = phkResult;
  }
  else if ( !hKey )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4BA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL,
      dwOptions);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    v24 = 0;
    _lambda_0206ee4fec4c87bb00217a8bd701cdd2_::operator()(v23);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    return 2147942487LL;
  }
  v12 = (const WCHAR *)std::wstring::wstring(v25, a3);
  if ( *((_QWORD *)v12 + 3) >= 8uLL )
    v12 = *(const WCHAR **)v12;
  v13 = RegSetValueExW(v7, v12, 0, 0xBu, Data, 8u);
  if ( v13 > 0 )
    v13 = (unsigned __int16)v13 | 0x80070000;
  LODWORD(v19) = v13;
  std::wstring::_Tidy_deallocate((__int64)v25);
  v14 = (unsigned int)v19;
  if ( (int)v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4BE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)v19,
      dwOptionsb);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    v24 = 0;
    _lambda_0206ee4fec4c87bb00217a8bd701cdd2_::operator()(v23);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    return v14;
  }
  else
  {
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    v24 = 0;
    _lambda_0206ee4fec4c87bb00217a8bd701cdd2_::operator()(v23);
    if ( phkResult )
      RegCloseKey(phkResult);
    return 0LL;
  }
}
