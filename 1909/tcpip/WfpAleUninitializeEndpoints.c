/*
 * XREFs of WfpAleUninitializeEndpoints @ 0x1C015C500
 * Callers:
 *     WfpAleInitialize @ 0x1C00A38B8 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C015BAF0 (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01BCEC8 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeEndpoints()
{
  __int64 result; // rax

  NetioShutdownWorkQueue(&endpointCleanupWorkQueue);
  PplDestroyLookasideList(endpointPPLookasideList, 0x45656C41u);
  endpointPPLookasideList = 0LL;
  result = PplDestroyLookasideList(endpointLruLookasideList, 0x6C4C6C41u);
  endpointLruLookasideList = 0LL;
  return result;
}
