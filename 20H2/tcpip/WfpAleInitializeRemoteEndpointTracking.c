/*
 * XREFs of WfpAleInitializeRemoteEndpointTracking @ 0x1C0136928
 * Callers:
 *     WfpAleInitialize @ 0x1C012EE14 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C0125288 (WfpCreatePerProcessorLookasideList.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C01366FC (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C0136C60 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     PplDestroyLookasideList @ 0x1C01B26F8 (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitializeRemoteEndpointTracking()
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x278uLL,
                                0x44656C41u,
                                0,
                                (__int64 *)&RemoteEndpointLookasideList);
  if ( PerProcessorLookasideList
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      8uLL,
                                      0x34616C41u,
                                      0,
                                      (__int64 *)&V4AddressLookasideList)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      0x10uLL,
                                      0x36616C41u,
                                      0,
                                      (__int64 *)&V6AddressLookasideList)) != 0
    || (PerProcessorLookasideList = WfpAleInitializeRemoteEndpointPartition()) != 0 )
  {
    if ( RemoteEndpointLookasideList )
      PplDestroyLookasideList(RemoteEndpointLookasideList, 0x44656C41u);
    if ( V4AddressLookasideList )
      PplDestroyLookasideList(V4AddressLookasideList, 0x34616C41u);
    if ( V6AddressLookasideList )
      PplDestroyLookasideList(V6AddressLookasideList, 0x36616C41u);
    if ( pRemoteEndpointTable )
      WfpAleUninitializeRemoteEndpointPartition();
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeRemoteEndpointTracking");
  }
  else
  {
    KeInitializeDpc(&LruCleanupDpc, (PKDEFERRED_ROUTINE)LruCleanupDpcRoutine, 0LL);
    KeInitializeSemaphore(&WfpRepartitionSemaphore, 1, 1);
  }
  return PerProcessorLookasideList;
}
