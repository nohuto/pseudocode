/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C016AC5C
 * Callers:
 *     WfpAleInitializeTupleState @ 0x1C00A246C (WfpAleInitializeTupleState.c)
 *     WfpAleUninitialize @ 0x1C015C120 (WfpAleUninitialize.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C020B6C0 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
