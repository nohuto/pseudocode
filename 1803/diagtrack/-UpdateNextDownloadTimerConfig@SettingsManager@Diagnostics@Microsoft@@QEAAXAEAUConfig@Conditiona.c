/*
 * XREFs of ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18009D0B8
 * Callers:
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E55AC (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x180093298 (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoint@23@@Z @ 0x180093490 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoint@23@@Z @ 0x180093570 (-GetMillisToNextDownloadOnConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSetti.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoint@23@@Z @ 0x180093650 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettings.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800937F4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$cha_ea_1800937F4.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a2)
{
  __int64 ***v4; // r14
  __int64 **i; // rbx
  unsigned int MillisToNextDownload; // eax
  int v7; // ecx
  unsigned int MillisToNextDownloadOnBattery; // eax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned int MillisToNextDownloadOnCostedNetwork; // eax
  unsigned int v15; // ecx
  unsigned int MillisToNextDownloadOnConnectedStandby; // eax
  unsigned int v17; // ecx
  int v18; // eax
  int v19; // eax
  unsigned int v20; // ecx
  int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  int v26; // [rsp+20h] [rbp-50h] BYREF
  _Mtx_t v27; // [rsp+28h] [rbp-48h] BYREF
  char v28; // [rsp+30h] [rbp-40h]
  __int64 v29; // [rsp+38h] [rbp-38h]
  _Mtx_t v30; // [rsp+40h] [rbp-30h] BYREF
  char v31; // [rsp+48h] [rbp-28h]

  v29 = -2LL;
  *(_DWORD *)a2 = -1;
  *((_DWORD *)a2 + 1) = -1;
  *((_DWORD *)a2 + 2) = -1;
  *((_DWORD *)a2 + 3) = -1;
  *((_DWORD *)a2 + 4) = -1;
  *((_DWORD *)a2 + 7) = -1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v30,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 208));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v27,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 656));
  v4 = (__int64 ***)*((_QWORD *)this + 93);
  for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
  {
    MillisToNextDownload = Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
                             (Microsoft::Diagnostics::SettingsEndpoint *)i[6],
                             0);
    v7 = *(_DWORD *)a2;
    if ( MillisToNextDownload < *(_DWORD *)a2 )
      v7 = MillisToNextDownload;
    *(_DWORD *)a2 = v7;
    MillisToNextDownloadOnBattery = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
                                      this,
                                      (struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v9 = *((_DWORD *)a2 + 1);
    if ( MillisToNextDownloadOnBattery < v9 )
      v9 = MillisToNextDownloadOnBattery;
    *((_DWORD *)a2 + 1) = v9;
    v10 = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
            this,
            (struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v11 = *((_DWORD *)a2 + 2);
    if ( v10 < v11 )
      v11 = v10;
    *((_DWORD *)a2 + 2) = v11;
    v12 = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
            this,
            (struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v13 = *((_DWORD *)a2 + 3);
    if ( v12 < v13 )
      v13 = v12;
    *((_DWORD *)a2 + 3) = v13;
    MillisToNextDownloadOnCostedNetwork = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                            this,
                                            (struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v15 = *((_DWORD *)a2 + 4);
    if ( MillisToNextDownloadOnCostedNetwork < v15 )
      v15 = MillisToNextDownloadOnCostedNetwork;
    *((_DWORD *)a2 + 4) = v15;
    MillisToNextDownloadOnConnectedStandby = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnConnectedStandby(
                                               this,
                                               (struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v17 = *((_DWORD *)a2 + 7);
    if ( MillisToNextDownloadOnConnectedStandby < v17 )
      v17 = MillisToNextDownloadOnConnectedStandby;
    *((_DWORD *)a2 + 7) = v17;
  }
  if ( v28 )
  {
    v18 = _Mtx_unlock(v27);
    if ( v18 )
      std::_Throw_C_error(v18);
  }
  if ( v31 )
  {
    v19 = _Mtx_unlock(v30);
    if ( v19 )
      std::_Throw_C_error(v19);
  }
  v26 = 15;
  std::wstring::wstring((char *)&v30, L"MinimumRefreshIntervalMinutes");
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, (__int64)&v30, &v26);
  std::wstring::_Tidy_deallocate((__int64)&v30);
  v20 = 60000 * v26;
  v21 = 60000 * v26;
  if ( *(_DWORD *)a2 >= (unsigned int)(60000 * v26) )
    v21 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v21;
  v22 = v20;
  if ( *((_DWORD *)a2 + 1) >= v20 )
    v22 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v22;
  v23 = v20;
  if ( *((_DWORD *)a2 + 2) >= v20 )
    v23 = *((_DWORD *)a2 + 2);
  *((_DWORD *)a2 + 2) = v23;
  v24 = v20;
  if ( *((_DWORD *)a2 + 3) >= v20 )
    v24 = *((_DWORD *)a2 + 3);
  *((_DWORD *)a2 + 3) = v24;
  v25 = v20;
  if ( *((_DWORD *)a2 + 4) >= v20 )
    v25 = *((_DWORD *)a2 + 4);
  *((_DWORD *)a2 + 4) = v25;
  if ( *((_DWORD *)a2 + 7) >= v20 )
    v20 = *((_DWORD *)a2 + 7);
  *((_DWORD *)a2 + 7) = v20;
  *((_DWORD *)a2 + 5) = -1;
  *((_DWORD *)a2 + 6) = -1;
  *((_DWORD *)a2 + 8) = 900000;
}
