/*
 * XREFs of ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E55AC
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180092928 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?OobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800963AC (-OobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2@Z @ 0x180096E04 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18009BB64 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E5918 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800E95A0 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x1800551DC (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18008725C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180087D4C (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180087D4C.c)
 *     ?GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ @ 0x180093248 (-GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800937F4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$cha_ea_1800937F4.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18009D0B8 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x1800B0750 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(
        Microsoft::Diagnostics::ScenarioManager *this,
        char a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9
  char IsTestHookEnabled; // bl
  const GUID *v6; // r8
  const GUID *v7; // r9
  unsigned int UniformDistributionRandomIntIn; // edx
  const GUID *v9; // r8
  const GUID *v10; // r9
  unsigned int v11; // [rsp+38h] [rbp-D0h] BYREF
  int v12; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+68h] [rbp-A0h]
  __int64 v19; // [rsp+70h] [rbp-98h]
  char v20[32]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v21[16]; // [rsp+98h] [rbp-70h] BYREF
  char v22[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v23[32]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v24; // [rsp+F8h] [rbp-10h]
  int v25; // [rsp+100h] [rbp-8h]
  int v26; // [rsp+104h] [rbp-4h]
  char *v27; // [rsp+108h] [rbp+0h]
  int v28; // [rsp+110h] [rbp+8h]
  int v29; // [rsp+114h] [rbp+Ch]
  __int64 *v30; // [rsp+118h] [rbp+10h]
  int v31; // [rsp+120h] [rbp+18h]
  int v32; // [rsp+124h] [rbp+1Ch]
  char *v33; // [rsp+128h] [rbp+20h]
  int v34; // [rsp+130h] [rbp+28h]
  int v35; // [rsp+134h] [rbp+2Ch]
  __int64 *v36; // [rsp+138h] [rbp+30h]
  int v37; // [rsp+140h] [rbp+38h]
  int v38; // [rsp+144h] [rbp+3Ch]
  char *v39; // [rsp+148h] [rbp+40h]
  int v40; // [rsp+150h] [rbp+48h]
  int v41; // [rsp+154h] [rbp+4Ch]
  _BYTE pData[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v43; // [rsp+178h] [rbp+70h]
  int v44; // [rsp+180h] [rbp+78h]
  int v45; // [rsp+184h] [rbp+7Ch]
  _BYTE v46[32]; // [rsp+188h] [rbp+80h] BYREF
  unsigned int *v47; // [rsp+1A8h] [rbp+A0h]
  int v48; // [rsp+1B0h] [rbp+A8h]
  int v49; // [rsp+1B4h] [rbp+ACh]

  v19 = -2LL;
  v14 = -1LL;
  v15 = -1LL;
  v16 = -1LL;
  v17 = -1LL;
  LODWORD(v18) = 0;
  Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
    xmmword_1802D67E0,
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v14);
  if ( (dword_1802D6908 & 4) == 0 )
  {
    v12 = 259200000;
    std::wstring::wstring(v20, L"CoreTelOptedOutSettingsTimerMillis");
    Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, (__int64)v20, &v12);
    std::wstring::_Tidy_deallocate((__int64)v20);
    LODWORD(v14) = v12;
    HIDWORD(v14) = v12;
    LODWORD(v15) = v12;
    HIDWORD(v15) = v12;
    LODWORD(v16) = v12;
    HIDWORD(v17) = v12;
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
    {
      v43 = &v12;
      v44 = 4;
      v45 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230DD0, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(
    L"SettingsDownload",
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v14);
  if ( a2 )
  {
    v11 = 0;
    std::wstring::wstring((char *)v21, L"InitialSettingsDownloadDelay");
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v21, &v11);
    std::wstring::_Tidy_deallocate((__int64)v21);
    if ( !Microsoft::Diagnostics::SettingsManager::GetLastDownloadAttemptTime() || IsTestHookEnabled )
    {
      UniformDistributionRandomIntIn = v11;
    }
    else
    {
      LODWORD(v13) = 300000;
      std::wstring::wstring(v22, L"SettingsDownloadTimer_RandomDelayAtBootMaxMillis");
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, (__int64)v22, &v13);
      std::wstring::_Tidy_deallocate((__int64)v22);
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                         0,
                                         v13);
      v11 = UniformDistributionRandomIntIn;
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
    {
      v47 = &v11;
      v48 = 4;
      v49 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230CC0, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)v46);
      UniformDistributionRandomIntIn = v11;
    }
    LODWORD(v14) = UniformDistributionRandomIntIn;
    HIDWORD(v14) = UniformDistributionRandomIntIn;
    LODWORD(v15) = UniformDistributionRandomIntIn;
    HIDWORD(v15) = UniformDistributionRandomIntIn;
    HIDWORD(v17) = UniformDistributionRandomIntIn;
  }
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
    (__int64)Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName,
    (__int64)&v14);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
  {
    v24 = &v14;
    v25 = 4;
    v26 = 0;
    v27 = (char *)&v14 + 4;
    v28 = 4;
    v29 = 0;
    v30 = &v15;
    v31 = 4;
    v32 = 0;
    v33 = (char *)&v15 + 4;
    v34 = 4;
    v35 = 0;
    v36 = &v16;
    v37 = 4;
    v38 = 0;
    v39 = (char *)&v17 + 4;
    v40 = 4;
    v41 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230D16, v9, v10, 8u, (EVENT_DATA_DESCRIPTOR *)v23);
  }
}
