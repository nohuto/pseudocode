/*
 * XREFs of ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800BA580
 * Callers:
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010F28C (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x1800ADD10 (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800ADF04 (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800ADFDC (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800AE0B4 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800AE270 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800AE270.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800AE734 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a2)
{
  __int64 ***v4; // r15
  __int64 **i; // rbx
  unsigned int MillisToNextDownload; // eax
  int v7; // ecx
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
  int v18; // eax
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  __m128i v25; // [rsp+30h] [rbp-50h]
  _Mtx_t v26; // [rsp+40h] [rbp-40h] BYREF
  char v27; // [rsp+48h] [rbp-38h]
  _Mtx_t v28; // [rsp+50h] [rbp-30h] BYREF
  char v29; // [rsp+58h] [rbp-28h]
  __m128i v30; // [rsp+60h] [rbp-20h] BYREF
  __m128i v31; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v32; // [rsp+B0h] [rbp+30h] BYREF

  *(_DWORD *)a2 = -1;
  *((_DWORD *)a2 + 1) = -1;
  *((_DWORD *)a2 + 2) = -1;
  *((_DWORD *)a2 + 3) = -1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v28,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 160));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v26,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 608));
  v4 = (__int64 ***)*((_QWORD *)this + 87);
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
    v32 = dword_1802C1788[v15];
    v25.m128i_i64[0] = (__int64)L"InGeneralQuietMillis";
    v25.m128i_i64[1] = 20LL;
    v30 = v25;
    v31 = *(__m128i *)&(&off_18026EFE0)[2 * v15];
    Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)this, &v31, &v30, &v32);
    v16 = Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
            (Microsoft::Diagnostics::SettingsEndpoint *)v14,
            v32);
    v17 = *((_DWORD *)a2 + 4);
    if ( v16 < v17 )
      v17 = v16;
    *((_DWORD *)a2 + 4) = v17;
  }
  if ( v27 )
  {
    v18 = _Mtx_unlock(v26);
    if ( v18 )
      std::_Throw_C_error(v18);
  }
  if ( v29 )
  {
    v19 = _Mtx_unlock(v28);
    if ( v19 )
      std::_Throw_C_error(v19);
  }
  v32 = 15;
  v31 = *(__m128i *)&off_180267BC0;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, &v31, &v32);
  v20 = 60000 * v32;
  v21 = 60000 * v32;
  if ( *(_DWORD *)a2 >= 60000 * v32 )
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
  if ( *((_DWORD *)a2 + 4) >= v20 )
    v20 = *((_DWORD *)a2 + 4);
  *((_DWORD *)a2 + 4) = v20;
  *((_DWORD *)a2 + 5) = 1800000;
}
