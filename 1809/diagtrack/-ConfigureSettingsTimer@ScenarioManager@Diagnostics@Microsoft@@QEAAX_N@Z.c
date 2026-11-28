/*
 * XREFs of ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010F28C
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800AD30C (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?OobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B17D4 (-OobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800B23C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B8B60 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010F558 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801140C0 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x1800699D8 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18009FDF8 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800A0940 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800A0940.c)
 *     ?GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ADCA4 (-GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800AE270 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800AE270.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800BA580 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800D2CD0 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(
        Microsoft::Diagnostics::ScenarioManager *this,
        char a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  char IsTestHookEnabled; // bl
  const GUID *v7; // r9
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  _DWORD v13[4]; // [rsp+38h] [rbp-59h] BYREF
  __m128i v14; // [rsp+48h] [rbp-49h] BYREF
  int v15; // [rsp+58h] [rbp-39h] BYREF
  int v16; // [rsp+60h] [rbp-31h] BYREF
  int v17; // [rsp+64h] [rbp-2Dh] BYREF
  int v18; // [rsp+68h] [rbp-29h] BYREF
  _DWORD v19[3]; // [rsp+6Ch] [rbp-25h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-19h] BYREF
  int *v21; // [rsp+98h] [rbp+7h]
  int v22; // [rsp+A0h] [rbp+Fh]
  int v23; // [rsp+A4h] [rbp+13h]
  int *v24; // [rsp+A8h] [rbp+17h]
  int v25; // [rsp+B0h] [rbp+1Fh]
  int v26; // [rsp+B4h] [rbp+23h]
  int *v27; // [rsp+B8h] [rbp+27h]
  int v28; // [rsp+C0h] [rbp+2Fh]
  int v29; // [rsp+C4h] [rbp+33h]
  _DWORD *v30; // [rsp+C8h] [rbp+37h]
  int v31; // [rsp+D0h] [rbp+3Fh]
  int v32; // [rsp+D4h] [rbp+43h]

  v19[2] = 0;
  v16 = -1;
  v17 = -1;
  v18 = -1;
  v19[0] = -1;
  v19[1] = -1;
  Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
    xmmword_180344F40,
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v16);
  if ( (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v15, 0) & 4) == 0 )
  {
    v14.m128i_i64[0] = (__int64)L"CoreTelOptedOutSettingsTimerMillis";
    v14.m128i_i64[1] = 34LL;
    v13[0] = 259200000;
    Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180344F40, &v14, v13);
    v16 = v13[0];
    v17 = v13[0];
    v18 = v13[0];
    v19[0] = v13[0];
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v23 = 0;
        v21 = v13;
        v22 = 4;
        TlgWrite(v3, &unk_1802B2BF4, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  v14.m128i_i64[1] = 16LL;
  v14.m128i_i64[0] = (__int64)L"SettingsDownload";
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v14, &v16);
  if ( a2 )
  {
    v13[0] = 0;
    v14 = *(__m128i *)&off_18026F810;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v14, v13);
    if ( !Microsoft::Diagnostics::SettingsManager::GetLastDownloadAttemptTime() || IsTestHookEnabled )
    {
      LODWORD(v7) = v13[0];
    }
    else
    {
      v14.m128i_i64[0] = (__int64)L"SettingsDownloadTimer_RandomDelayAtBootMaxMillis";
      v14.m128i_i64[1] = 48LL;
      v15 = 300000;
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180344F40, &v14, &v15);
      LODWORD(v7) = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                      0,
                      v15);
      v13[0] = (_DWORD)v7;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v23 = 0;
      v21 = v13;
      v22 = 4;
      TlgWrite(v8, &unk_1802B2AFE, v9, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      LODWORD(v7) = v13[0];
    }
    v16 = (int)v7;
    v17 = (int)v7;
    v19[0] = (_DWORD)v7;
  }
  v14 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(xmmword_180344FF0, (__int128 *)v14.m128i_i8, (__int64)&v16);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v23 = 0;
      v26 = 0;
      v29 = 0;
      v32 = 0;
      v21 = &v16;
      v24 = &v17;
      v27 = &v18;
      v30 = v19;
      v22 = 4;
      v25 = 4;
      v28 = 4;
      v31 = 4;
      TlgWrite(v10, &unk_1802B2B54, v11, v12, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
