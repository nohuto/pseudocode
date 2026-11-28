/*
 * XREFs of __report_rangecheckfailure @ 0x1C0032310
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048BA0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsCreateIndex @ 0x1C0107390 (NtfsCreateIndex.c)
 *     NtfsPutBlackboxRecord @ 0x1C02324D4 (NtfsPutBlackboxRecord.c)
 * Callees:
 *     <none>
 */

void __noreturn _report_rangecheckfailure()
{
  __fastfail(8u);
}
