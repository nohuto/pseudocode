/*
 * XREFs of ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010E1B8
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18009A810 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?OobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009ED90 (-OobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18009F9E8 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A682C (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010E4BC (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifyNextSettingsDownloadTimeUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180113888 (-NotifyNextSettingsDownloadTimeUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801138C0 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180046BD8 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18008CAF4 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18008D654 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18008D654.c)
 *     ?GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ @ 0x18009B00C (-GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18009B580 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18009B580.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800A8534 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800BEC34 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=1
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
  int v13; // [rsp+38h] [rbp-D0h] BYREF
  int v14; // [rsp+3Ch] [rbp-CCh] BYREF
  int v15; // [rsp+40h] [rbp-C8h] BYREF
  int v16; // [rsp+44h] [rbp-C4h] BYREF
  int v17; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v18[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  int v19; // [rsp+58h] [rbp-B0h]
  __int128 v20; // [rsp+68h] [rbp-A0h]
  __int128 v21; // [rsp+78h] [rbp-90h]
  __int128 v22; // [rsp+88h] [rbp-80h]
  __int64 v23; // [rsp+98h] [rbp-70h]
  __int128 v24; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v25; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v26; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v27; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v28; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v29[32]; // [rsp+F8h] [rbp-10h] BYREF
  int *v30; // [rsp+118h] [rbp+10h]
  int v31; // [rsp+120h] [rbp+18h]
  int v32; // [rsp+124h] [rbp+1Ch]
  int *v33; // [rsp+128h] [rbp+20h]
  int v34; // [rsp+130h] [rbp+28h]
  int v35; // [rsp+134h] [rbp+2Ch]
  int *v36; // [rsp+138h] [rbp+30h]
  int v37; // [rsp+140h] [rbp+38h]
  int v38; // [rsp+144h] [rbp+3Ch]
  _DWORD *v39; // [rsp+148h] [rbp+40h]
  int v40; // [rsp+150h] [rbp+48h]
  int v41; // [rsp+154h] [rbp+4Ch]
  _BYTE pData[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v43; // [rsp+178h] [rbp+70h]
  int v44; // [rsp+180h] [rbp+78h]
  int v45; // [rsp+184h] [rbp+7Ch]
  _BYTE v46[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v47; // [rsp+1A8h] [rbp+A0h]
  int v48; // [rsp+1B0h] [rbp+A8h]
  int v49; // [rsp+1B4h] [rbp+ACh]

  v23 = -2LL;
  v15 = -1;
  v16 = -1;
  v17 = -1;
  v18[0] = -1;
  v18[1] = -1;
  v18[2] = 0;
  Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
    xmmword_180381230,
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v15);
  if ( (dword_180381388 & 4) == 0 )
  {
    v14 = 259200000;
    *(_QWORD *)&v20 = L"CoreTelOptedOutSettingsTimerMillis";
    *((_QWORD *)&v20 + 1) = 34LL;
    v24 = v20;
    Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180381230, &v24);
    v15 = 259200000;
    v16 = 259200000;
    v17 = 259200000;
    v18[0] = 259200000;
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v43 = &v14;
        v44 = 4;
        v45 = 0;
        TlgWrite(v3, &unk_1802DA21A, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  *(_QWORD *)&v21 = L"SettingsDownload";
  *((_QWORD *)&v21 + 1) = 16LL;
  v25 = v21;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v25);
  if ( a2 )
  {
    v13 = 0;
    v26 = *(_OWORD *)&off_18029BB90;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v26, &v13);
    if ( !Microsoft::Diagnostics::SettingsManager::GetLastDownloadAttemptTime() || IsTestHookEnabled )
    {
      LODWORD(v7) = v13;
    }
    else
    {
      v19 = 300000;
      *(_QWORD *)&v22 = L"SettingsDownloadTimer_RandomDelayAtBootMaxMillis";
      *((_QWORD *)&v22 + 1) = 48LL;
      v27 = v22;
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180381230, &v27);
      LODWORD(v7) = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                      0,
                      v19);
      v13 = (int)v7;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v47 = &v13;
      v48 = 4;
      v49 = 0;
      TlgWrite(v8, &unk_1802DA1C4, v9, v7, 3u, (EVENT_DATA_DESCRIPTOR *)v46);
      LODWORD(v7) = v13;
    }
    v15 = (int)v7;
    v16 = (int)v7;
    v18[0] = (_DWORD)v7;
  }
  v28 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(xmmword_1803812E0, &v28, (__int64)&v15);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v30 = &v15;
      v31 = 4;
      v32 = 0;
      v33 = &v16;
      v34 = 4;
      v35 = 0;
      v36 = &v17;
      v37 = 4;
      v38 = 0;
      v39 = v18;
      v40 = 4;
      v41 = 0;
      TlgWrite(v10, &unk_1802DA124, v11, v12, 6u, (EVENT_DATA_DESCRIPTOR *)v29);
    }
  }
}
