/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x1C008A194
 * Callers:
 *     UdpCreateEndpoint @ 0x1C0012D64 (UdpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0013B20 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C004ED20 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C008A160 (InetInspectCleanupEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C008D4D0 (InetInspectCreateEndpoint.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C0188C70 (IppCleanupNextHeaderProcessor.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0190DE0 (IppDetachNlClientCompleteWorkerRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C0065494 (AleNotifyEndpointTeardown.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0089C40 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleDisableWaitRef @ 0x1C008A284 (WfpAleDisableWaitRef.c)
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
