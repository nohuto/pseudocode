/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C0135780
 * Callers:
 *     WfpAleUninitialize @ 0x1C0127368 (WfpAleUninitialize.c)
 *     WfpAleInitializeTupleState @ 0x1C01354F4 (WfpAleInitializeTupleState.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C01EA880 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
