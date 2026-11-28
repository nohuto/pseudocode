/*
 * XREFs of ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800CD8DC
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800CD548 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180198E30 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18019AC60 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x18004D660 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019467C (-IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF

  v4 = -1;
  if ( !Microsoft::Diagnostics::SystemStateManager::IsCtaRegionPolicyActive(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180382A10
                                                                            + 1)) )
  {
    v5 = (unsigned int)*((__int16 *)a2 + 4);
    *((_QWORD *)&v7 + 1) = 21LL;
    v9 = dword_1802FEB38[v5];
    *(_QWORD *)&v7 = L"OnCostedNetworkMillis";
    v8 = *(_OWORD *)&(&off_1802D9580)[2 * v5];
    Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)this, &v8, &v7, (__int64)&v9);
    v4 = v9;
  }
  return Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(a2, v4);
}
