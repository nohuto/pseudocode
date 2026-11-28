/*
 * XREFs of ??1TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x180154B50
 * Callers:
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$9 @ 0x1802AED84 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_1_::dtor$5 @ 0x1802B0024 (_Microsoft--Diagnostics--SettingsManager--DownloadSettingsWorkCallback_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::PerformDownload_::_1_::dtor$11 @ 0x1802B04AE (_Microsoft--Diagnostics--SettingsDownloader--PerformDownload_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback_::_1_::dtor$10 @ 0x1802BA066 (_Microsoft--Diagnostics--SettingsManager--ApiDownloadSettingsWorkCallback_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::~TimedCancellationTokenUsage(
        Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage *this)
{
  _TP_TIMER *v1; // rcx

  v1 = (_TP_TIMER *)*((_QWORD *)this + 1);
  if ( v1 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v1);
}
