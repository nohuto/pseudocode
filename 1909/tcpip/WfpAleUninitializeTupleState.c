/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C016A64C
 * Callers:
 *     WfpAleInitializeTupleState @ 0x1C00A3B3C (WfpAleInitializeTupleState.c)
 *     WfpAleUninitialize @ 0x1C015BAF0 (WfpAleUninitialize.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C020B700 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
