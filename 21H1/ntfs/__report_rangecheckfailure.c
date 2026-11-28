/*
 * XREFs of __report_rangecheckfailure @ 0x1C0032930
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0049300 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsCreateIndex @ 0x1C0153450 (NtfsCreateIndex.c)
 *     NtfsPutBlackboxRecord @ 0x1C0233DE4 (NtfsPutBlackboxRecord.c)
 * Callees:
 *     <none>
 */

void __noreturn _report_rangecheckfailure()
{
  __fastfail(8u);
}
