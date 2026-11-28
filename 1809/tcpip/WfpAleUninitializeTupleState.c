/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C0168FE0
 * Callers:
 *     WfpAleInitializeTupleState @ 0x1C00B6798 (WfpAleInitializeTupleState.c)
 *     WfpAleUninitialize @ 0x1C015A6B8 (WfpAleUninitialize.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C0207900 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x340uLL);
}
