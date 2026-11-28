/*
 * XREFs of ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800DC788
 * Callers:
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800CEDF0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D191C (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DBC64 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800DC2B4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800DC344 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DE13C (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DEB30 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800E329C (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801787C8 (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801828A0 (--1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180198E30 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x18025A484 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180288A90 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180031838 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DCB0C (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??R_lambda_9ab72b9c656255a4a13d49a97c5cde04_@@QEBA@XZ @ 0x1800DCB9C (--R_lambda_9ab72b9c656255a4a13d49a97c5cde04_@@QEBA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014AAE8 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetString(
        HKEY a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4,
        DWORD dwOptions)
{
  HKEY v8; // rdi
  DWORD cbData; // esi
  const WCHAR *v10; // rax
  const WCHAR *v11; // rdx
  int v12; // eax
  unsigned int v13; // edi
  HKEY v15; // rsi
  const WCHAR *v16; // rdx
  LSTATUS v17; // eax
  unsigned int v18; // edi
  int lpData; // [rsp+20h] [rbp-E8h]
  int lpDataa; // [rsp+20h] [rbp-E8h]
  int lpDatab; // [rsp+20h] [rbp-E8h]
  char *v22; // [rsp+50h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-B0h] BYREF
  DWORD v24[4]; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v26[5]; // [rsp+78h] [rbp-90h] BYREF
  char v27; // [rsp+A0h] [rbp-68h]
  LPCWSTR lpSubKey[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v29[4]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  hKey = a1;
  LODWORD(v22) = 0;
  phkResult = 0LL;
  v26[0] = &hKey;
  v26[1] = a2;
  v26[2] = a3;
  v26[3] = a4;
  v26[4] = &v22;
  v27 = 1;
  *(_OWORD *)v24 = *(_OWORD *)a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, (__m128i *)v24);
  v8 = hKey;
  if ( *(_QWORD *)(a2 + 8) )
  {
    v15 = phkResult;
    if ( phkResult )
    {
      LOBYTE(v24[0]) = 0;
      v24[1] = GetLastError();
      RegCloseKey(v15);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v24);
      v8 = hKey;
    }
    phkResult = 0LL;
    v16 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v16 = lpSubKey[0];
    v17 = RegCreateKeyExW(v8, v16, 0, 0LL, dwOptions, 2u, 0LL, &phkResult, 0LL);
    v18 = v17;
    if ( v17 > 0 )
      v18 = (unsigned __int16)v17 | 0x80070000;
    LODWORD(v22) = v18;
    if ( (v18 & 0x80000000) == 0 )
    {
      v8 = phkResult;
      goto LABEL_3;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v18,
      lpDatab);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    v27 = 0;
    _lambda_9ab72b9c656255a4a13d49a97c5cde04_::operator()(v26);
    if ( phkResult )
      RegCloseKey(phkResult);
    return v18;
  }
  else
  {
    if ( hKey )
    {
LABEL_3:
      gslp::container_to_bytes<std::wstring_view>(v24, a4);
      cbData = v24[0];
      v10 = (const WCHAR *)std::wstring::wstring(v29, a3);
      v11 = v10;
      if ( *((_QWORD *)v10 + 3) >= 8uLL )
        v11 = *(const WCHAR **)v10;
      v12 = RegSetValueExW(v8, v11, 0, 1u, *(const BYTE **)&v24[2], cbData);
      if ( v12 > 0 )
        v12 = (unsigned __int16)v12 | 0x80070000;
      LODWORD(v22) = v12;
      std::wstring::_Tidy_deallocate((__int64)v29);
      v13 = (unsigned int)v22;
      if ( (int)v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x106,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v22,
          lpDataa);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v27 = 0;
        _lambda_9ab72b9c656255a4a13d49a97c5cde04_::operator()(v26);
        if ( phkResult )
          RegCloseKey(phkResult);
        return v13;
      }
      else
      {
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v27 = 0;
        _lambda_9ab72b9c656255a4a13d49a97c5cde04_::operator()(v26);
        if ( phkResult )
          RegCloseKey(phkResult);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL,
      lpData);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    v27 = 0;
    _lambda_9ab72b9c656255a4a13d49a97c5cde04_::operator()(v26);
    if ( phkResult )
      RegCloseKey(phkResult);
    return 2147942487LL;
  }
}
