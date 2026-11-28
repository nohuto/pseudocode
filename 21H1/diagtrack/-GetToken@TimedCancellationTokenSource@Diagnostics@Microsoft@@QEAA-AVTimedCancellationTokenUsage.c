/*
 * XREFs of ?GetToken@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA?AVTimedCancellationTokenUsage@123@K@Z @ 0x1800B4634
 * Callers:
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18019E03C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     ??0TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@AEAVcancellation_token_source@Concurrency@@K@Z @ 0x1800B6500 (--0TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@AEAVcanc.c)
 */

void *__fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::GetToken(__int64 a1, void *a2, unsigned int a3)
{
  Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::TimedCancellationTokenUsage(
    a2,
    (struct Concurrency::cancellation_token_source *)(a1 + 8),
    a3);
  return a2;
}
