/*
 * XREFs of ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FEA0
 * Callers:
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x1800682C0 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x1800A0588 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x1800AC248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800AD30C (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800DD3B0 (-DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z @ 0x1800DD75C (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z.c)
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800E2484 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1800E94A8 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801F5E6C (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  if ( *((_BYTE *)this + 223) )
    return 1;
  else
    return *((_QWORD *)this + 29) & 1;
}
