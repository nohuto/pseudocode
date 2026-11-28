/*
 * XREFs of TcpDereferenceEndpoint @ 0x1C007FE60
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009B08 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C007CB10 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpCreateListenerInspectComplete @ 0x1C007F9E0 (TcpCreateListenerInspectComplete.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00C62A0 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C01347CC (TcpEnumerateBoundEndpoints.c)
 *     TcpFinishDeferredPortSelection @ 0x1C013BB80 (TcpFinishDeferredPortSelection.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0147450 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C01475E0 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0080470 (TcpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceEndpoint(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v2; // rdx

  if ( !*(_DWORD *)(a1 + 8) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v2 = (_QWORD *)(a1 + 128);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v2);
    }
    else
    {
      *v2 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine(a1 + 128);
    }
  }
  return v1;
}
