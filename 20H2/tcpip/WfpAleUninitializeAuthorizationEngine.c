/*
 * XREFs of WfpAleUninitializeAuthorizationEngine @ 0x1C0137FC0
 * Callers:
 *     WfpAleInitialize @ 0x1C012EE14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012F0C8 (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B26F8 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeAuthorizationEngine()
{
  if ( gEdgeIFPPLookasideList )
    PplDestroyLookasideList(gEdgeIFPPLookasideList, 0x69656C41u);
  PplDestroyLookasideList(authorizeContextPPLookasideList, 0x55656C41u);
  return NetioShutdownWorkQueue(&abortConnectionWorkQueue);
}
