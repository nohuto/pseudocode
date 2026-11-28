/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x1C0064A98
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0018E50 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0019680 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C001994C (UdpCreateEndpoint.c)
 *     TcpListenerReceive @ 0x1C001C030 (TcpListenerReceive.c)
 *     InetInspectCleanupEndpoint @ 0x1C0064A30 (InetInspectCleanupEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C0094F20 (InetInspectCreateEndpoint.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C0168C10 (IppCleanupNextHeaderProcessor.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0174020 (IppDetachNlClientCompleteWorkerRoutine.c)
 * Callees:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0063F50 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleDisableWaitRef @ 0x1C00656F0 (WfpAleDisableWaitRef.c)
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C0067574 (AleNotifyEndpointTeardown.c)
 */

__int64 __fastcall WfpAleEndpointTeardownHandler(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 36);
  if ( (v1 & 4) != 0 )
  {
    AleNotifyEndpointTeardown(a1, 2LL);
    v1 = *(_DWORD *)(a1 + 36);
  }
  if ( (v1 & 8) != 0 )
    AleNotifyEndpointTeardown(a1, 23LL);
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
