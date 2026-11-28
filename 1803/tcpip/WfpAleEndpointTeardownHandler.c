/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x1C00789F0
 * Callers:
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005ECA0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C005F088 (UdpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0060760 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C00789B0 (InetInspectCleanupEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C0086970 (InetInspectCreateEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008AC10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C015E2F0 (IppCleanupNextHeaderProcessor.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0166640 (IppDetachNlClientCompleteWorkerRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C0061060 (AleNotifyEndpointTeardown.c)
 *     WfpAleDisableWaitRef @ 0x1C0078AD0 (WfpAleDisableWaitRef.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C008BEC0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 */

__int64 __fastcall WfpAleEndpointTeardownHandler(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 36);
  if ( (v1 & 4) != 0 )
  {
    AleNotifyEndpointTeardown(a1, 2u);
    v1 = *(_DWORD *)(a1 + 36);
  }
  if ( (v1 & 8) != 0 )
    AleNotifyEndpointTeardown(a1, 0x17u);
  WfpAleDisableWaitRef(a1 + 104);
  if ( *(_QWORD *)(a1 + 544) )
    WfpAleDecrementWaitRef(a1 + 104);
  if ( *(_DWORD *)(a1 + 24) == 6 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x410) != 0x400
      || (KfdAleNotifyFlowDeletion(a1 + 48), FwppStreamDeleteDpcQueue(a1 + 48), *(_DWORD *)(a1 + 24) == 6) )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        return WfpAleDecrementWaitRef(a1 + 104);
    }
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    return WfpAleDecrementWaitRef(a1 + 104);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&endpointCleanupWorkQueue, a1 + 624);
  return WfpAlepEndpointCleanupWorkQueueRoutine(a1 + 624);
}
