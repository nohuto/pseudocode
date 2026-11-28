/*
 * XREFs of __report_rangecheckfailure @ 0x1C0032440
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048D30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsCreateIndex @ 0x1C01527E0 (NtfsCreateIndex.c)
 *     NtfsPutBlackboxRecord @ 0x1C0233594 (NtfsPutBlackboxRecord.c)
 * Callees:
 *     <none>
 */

void __noreturn _report_rangecheckfailure()
{
  __fastfail(8u);
}
