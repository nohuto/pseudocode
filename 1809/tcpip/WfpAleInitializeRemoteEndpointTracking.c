/*
 * XREFs of WfpAleInitializeRemoteEndpointTracking @ 0x1C00B7390
 * Callers:
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 * Callees:
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B7744 (WfpCreatePerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C00BB43C (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C016189C (WfpAleUninitializeRemoteEndpointPartition.c)
 *     PplDestroyLookasideList @ 0x1C01B963C (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitializeRemoteEndpointTracking()
{
  __int64 PerProcessorLookasideList; // rbx
  int v2; // [rsp+28h] [rbp-20h]
  int v3; // [rsp+28h] [rbp-20h]

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                640LL,
                                1147497537,
                                0,
                                &RemoteEndpointLookasideList);
  if ( PerProcessorLookasideList
    || (LOWORD(v2) = 0,
        (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                       0LL,
                                       0LL,
                                       0LL,
                                       8LL,
                                       878799937,
                                       v2,
                                       &V4AddressLookasideList)) != 0)
    || (LOWORD(v3) = 0,
        (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                       0LL,
                                       0LL,
                                       0LL,
                                       16LL,
                                       912354369,
                                       v3,
                                       &V6AddressLookasideList)) != 0)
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
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializeRemoteEndpointTracking");
  }
  else
  {
    KeInitializeDpc(&LruCleanupDpc, (PKDEFERRED_ROUTINE)LruCleanupDpcRoutine, 0LL);
    KeInitializeSemaphore(&WfpRepartitionSemaphore, 1, 1);
  }
  return PerProcessorLookasideList;
}
