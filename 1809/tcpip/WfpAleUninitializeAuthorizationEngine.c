/*
 * XREFs of WfpAleUninitializeAuthorizationEngine @ 0x1C0162E28
 * Callers:
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C015A6B8 (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B963C (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeAuthorizationEngine()
{
  if ( gEdgeIFPPLookasideList )
    PplDestroyLookasideList(gEdgeIFPPLookasideList, 0x69656C41u);
  PplDestroyLookasideList(authorizeContextPPLookasideList, 0x55656C41u);
  return NetioShutdownWorkQueue(&abortConnectionWorkQueue);
}
