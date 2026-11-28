/*
 * XREFs of TcpDereferenceEndpoint @ 0x1C0004BD0
 * Callers:
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00040F0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0004A60 (TcpCreateListenerInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C006CB88 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C006DCC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00F776C (TcpEnumerateBoundEndpoints.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01038F8 (TcpFinishDeferredPortSelection.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0112550 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0112920 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C0112AB0 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065D50 (TcpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceEndpoint(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v3; // rdx

  if ( !*(_DWORD *)(a1 + 8) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v3 = (_QWORD *)(a1 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v3);
    }
    else
    {
      *v3 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine(a1 + 136);
    }
  }
  return v1;
}
