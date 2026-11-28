/*
 * XREFs of WfpAleUninitializeAuthorizationEngine @ 0x1C01374E0
 * Callers:
 *     WfpAleInitialize @ 0x1C012E354 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012E608 (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B1908 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeAuthorizationEngine()
{
  if ( gEdgeIFPPLookasideList )
    PplDestroyLookasideList(gEdgeIFPPLookasideList, 0x69656C41u);
  PplDestroyLookasideList(authorizeContextPPLookasideList, 0x55656C41u);
  return NetioShutdownWorkQueue(&abortConnectionWorkQueue);
}
