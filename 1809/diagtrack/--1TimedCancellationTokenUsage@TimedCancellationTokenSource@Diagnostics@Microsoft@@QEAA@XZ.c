/*
 * XREFs of ??1TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081560
 * Callers:
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$9 @ 0x180083195 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::PerformDownload_::_1_::dtor$11 @ 0x1800EEE18 (_Microsoft--Diagnostics--SettingsDownloader--PerformDownload_--_1_--dtor$11.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003A220 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::~TimedCancellationTokenUsage(
        Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage *this)
{
  _TP_TIMER *v1; // rcx

  v1 = (_TP_TIMER *)*((_QWORD *)this + 1);
  if ( v1 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v1);
}
