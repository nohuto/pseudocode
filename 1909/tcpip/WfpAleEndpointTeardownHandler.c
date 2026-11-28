/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x1C008B864
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0003140 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C0022544 (UdpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00235E0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C008B830 (InetInspectCleanupEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C008EBA0 (InetInspectCreateEndpoint.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C0188660 (IppCleanupNextHeaderProcessor.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C01907D0 (IppDetachNlClientCompleteWorkerRoutine.c)
 * Callees:
 *     AleNotifyEndpointTeardown @ 0x1C004C384 (AleNotifyEndpointTeardown.c)
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C008B310 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleDisableWaitRef @ 0x1C008B954 (WfpAleDisableWaitRef.c)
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
  return WfpAlepEndpointCleanupWorkQueueRoutine((_QWORD *)(a1 + 624));
}
