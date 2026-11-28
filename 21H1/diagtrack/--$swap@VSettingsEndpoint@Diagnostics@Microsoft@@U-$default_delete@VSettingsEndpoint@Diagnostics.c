/*
 * XREFs of ??$swap@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@$0A@@std@@YAXAEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@0@Z @ 0x18015EBAC
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AEBVcancellation_token@Concurrency@@_N@Z @ 0x1800E0160 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::swap<Microsoft::Diagnostics::SettingsEndpoint,std::default_delete<Microsoft::Diagnostics::SettingsEndpoint>,0>(
        __int64 *a1,
        __int64 *a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>::swap(a1, a2);
}
