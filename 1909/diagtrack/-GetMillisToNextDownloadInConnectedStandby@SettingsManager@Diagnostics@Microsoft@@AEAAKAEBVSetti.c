/*
 * XREFs of ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800A4BFC
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800AFD84 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 * Callees:
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800A538C (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadInConnectedStandby(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int128 v7; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+28h] BYREF

  v2 = (unsigned int)*((__int16 *)a2 + 4);
  v3 = v2;
  *((_QWORD *)&v7 + 1) = 18LL;
  v9 = dword_1802F20C8[v2];
  *(_QWORD *)&v7 = L"OnConnectedStandby";
  v8 = *(_OWORD *)&(&off_18029F000)[2 * (unsigned int)v2];
  ((void (__fastcall *)(Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, unsigned int *))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    this,
    &v8,
    &v7,
    &v9);
  *((_QWORD *)&v7 + 1) = 24LL;
  *(_QWORD *)&v7 = L"InConnectedStandbyMillis";
  v8 = v7;
  v7 = *(_OWORD *)&(&off_18029F000)[2 * v3];
  ((void (__fastcall *)(Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, unsigned int *))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    this,
    &v7,
    &v8,
    &v9);
  return Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(a2, v9);
}
