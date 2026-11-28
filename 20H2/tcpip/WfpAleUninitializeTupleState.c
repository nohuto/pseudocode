/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C013E84C
 * Callers:
 *     WfpAleUninitialize @ 0x1C012F0C8 (WfpAleUninitialize.c)
 *     WfpAleInitializeTupleState @ 0x1C013E5A4 (WfpAleInitializeTupleState.c)
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C0209940 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
