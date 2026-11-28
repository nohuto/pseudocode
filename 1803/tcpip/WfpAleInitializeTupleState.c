/*
 * XREFs of WfpAleInitializeTupleState @ 0x1C01354F4
 * Callers:
 *     WfpAleInitialize @ 0x1C01270F4 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpAleUninitializeTupleState @ 0x1C0135780 (WfpAleUninitializeTupleState.c)
 */

__int64 WfpAleInitializeTupleState()
{
  __int64 v0; // rbx

  v0 = WfpInitializeLeastRecentlyUsedList(
         0LL,
         0LL,
         RawNlClientAddInterface,
         WfpAleDeleteTupleStateLru,
         WfpAleDeleteTupleStateLru,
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
    WfpReportError(v0, (int)"WfpAleInitializeTupleState");
  }
  else
  {
    byte_1C01EA880 = 1;
  }
  return v0;
}
