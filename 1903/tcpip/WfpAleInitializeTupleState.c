/*
 * XREFs of WfpAleInitializeTupleState @ 0x1C00A246C
 * Callers:
 *     WfpAleInitialize @ 0x1C00A21E8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleUninitializeTupleState @ 0x1C016AC5C (WfpAleUninitializeTupleState.c)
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
    byte_1C020B6C0 = 1;
  }
  return v0;
}
