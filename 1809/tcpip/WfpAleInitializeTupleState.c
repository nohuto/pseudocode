/*
 * XREFs of WfpAleInitializeTupleState @ 0x1C00B6798
 * Callers:
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAleUninitializeTupleState @ 0x1C0168FE0 (WfpAleUninitializeTupleState.c)
 */

__int64 WfpAleInitializeTupleState()
{
  __int64 v0; // rbx

  v0 = WfpInitializeLeastRecentlyUsedList(
         TcpipDeviceObject,
         WfpLruEntryDeferredCleanupRoutine,
         WfpAlePreprocessTupleStateEntryDelete,
         0LL,
         WfpAleDeferredTupleStateLruEntryDelete,
         WfpAcquireFastWriteLock,
         WfpReleaseFastWriteLock,
         &gAleHashtableLock,
         20,
         1,
         1,
         10,
         &gTupleState);
  if ( v0 )
  {
    WfpAleUninitializeTupleState();
    WfpReportError(v0, "WfpAleInitializeTupleState");
  }
  else
  {
    byte_1C0207900 = 1;
  }
  return v0;
}
