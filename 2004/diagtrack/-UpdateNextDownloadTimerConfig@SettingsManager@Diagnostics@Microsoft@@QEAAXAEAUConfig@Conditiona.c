/*
 * XREFs of ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800CD548
 * Callers:
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800CCFD8 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x18004D660 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18004D774 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800CD72C (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800CD804 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800CD8DC (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x1800CD98C (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a2)
{
  __int64 ***v4; // r15
  __int64 **i; // rbx
  unsigned int MillisToNextDownload; // eax
  unsigned int v7; // ecx
  unsigned int MillisToNextDownloadOnBattery; // eax
  unsigned int v9; // ecx
  unsigned int MillisToNextDownloadOnCostedNetwork; // eax
  unsigned int v11; // ecx
  unsigned int MillisToNextDownloadInConnectedStandby; // eax
  unsigned int v13; // ecx
  __int16 *v14; // rdi
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  __int128 v23; // [rsp+20h] [rbp-30h]
  __int128 v24; // [rsp+30h] [rbp-20h] BYREF
  __int128 v25; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v26; // [rsp+80h] [rbp+30h] BYREF

  *(_DWORD *)a2 = -1;
  *((_DWORD *)a2 + 1) = -1;
  *((_DWORD *)a2 + 2) = -1;
  *((_DWORD *)a2 + 3) = -1;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 152));
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 600));
  v4 = (__int64 ***)*((_QWORD *)this + 86);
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
                                      (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v9 = *((_DWORD *)a2 + 1);
    if ( MillisToNextDownloadOnBattery < v9 )
      v9 = MillisToNextDownloadOnBattery;
    *((_DWORD *)a2 + 1) = v9;
    MillisToNextDownloadOnCostedNetwork = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                            this,
                                            (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v11 = *((_DWORD *)a2 + 2);
    if ( MillisToNextDownloadOnCostedNetwork < v11 )
      v11 = MillisToNextDownloadOnCostedNetwork;
    *((_DWORD *)a2 + 2) = v11;
    MillisToNextDownloadInConnectedStandby = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadInConnectedStandby(
                                               this,
                                               (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v13 = *((_DWORD *)a2 + 3);
    if ( MillisToNextDownloadInConnectedStandby < v13 )
      v13 = MillisToNextDownloadInConnectedStandby;
    *((_DWORD *)a2 + 3) = v13;
    v14 = (__int16 *)i[6];
    v15 = (unsigned int)v14[4];
    v26 = dword_1802FEAB0[v15];
    *(_QWORD *)&v23 = L"InGeneralQuietMillis";
    *((_QWORD *)&v23 + 1) = 20LL;
    v24 = v23;
    v25 = *(_OWORD *)&(&off_1802D9580)[2 * v15];
    Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)this, &v25, &v24, (__int64)&v26);
    v16 = Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
            (Microsoft::Diagnostics::SettingsEndpoint *)v14,
            v26);
    v17 = *((_DWORD *)a2 + 4);
    if ( v16 < v17 )
      v17 = v16;
    *((_DWORD *)a2 + 4) = v17;
  }
  std::_Mutex_base::unlock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 600));
  std::_Mutex_base::unlock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 152));
  v26 = 15;
  v25 = *(_OWORD *)&off_1802CF380;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, &v25, (__int64)&v26);
  v18 = 60000 * v26;
  v19 = 60000 * v26;
  if ( *(_DWORD *)a2 >= 60000 * v26 )
    v19 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v19;
  v20 = v18;
  if ( *((_DWORD *)a2 + 1) >= v18 )
    v20 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v20;
  v21 = v18;
  if ( *((_DWORD *)a2 + 2) >= v18 )
    v21 = *((_DWORD *)a2 + 2);
  *((_DWORD *)a2 + 2) = v21;
  v22 = v18;
  if ( *((_DWORD *)a2 + 3) >= v18 )
    v22 = *((_DWORD *)a2 + 3);
  *((_DWORD *)a2 + 3) = v22;
  if ( *((_DWORD *)a2 + 4) >= v18 )
    v18 = *((_DWORD *)a2 + 4);
  *((_DWORD *)a2 + 4) = v18;
  *((_DWORD *)a2 + 5) = 1800000;
}
