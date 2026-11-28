/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C013DB7C
 * Callers:
 *     WfpAleUninitialize @ 0x1C012E608 (WfpAleUninitialize.c)
 *     WfpAleInitializeTupleState @ 0x1C013D8D4 (WfpAleInitializeTupleState.c)
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C02078C0 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
