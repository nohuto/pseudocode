/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x1C00AA584
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00599A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00909A0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C0090CC4 (UdpCreateEndpoint.c)
 *     InetInspectCleanupEndpoint @ 0x1C00A9D30 (InetInspectCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AA3C0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x1C00B1680 (InetInspectCreateEndpoint.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C01873F0 (IppCleanupNextHeaderProcessor.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C018F5B0 (IppDetachNlClientCompleteWorkerRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C003FD64 (AleNotifyEndpointTeardown.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C00A9D80 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleDisableWaitRef @ 0x1C00AA640 (WfpAleDisableWaitRef.c)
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
