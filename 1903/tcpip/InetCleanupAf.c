/*
 * XREFs of InetCleanupAf @ 0x1C01BEE5C
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C002EFE0 (UdpSendMessagesOnPath.c)
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0066FF0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     TcpGetAllGlobalParameters @ 0x1C0085BE0 (TcpGetAllGlobalParameters.c)
 *     TcpEnumerateConnections @ 0x1C009F10C (TcpEnumerateConnections.c)
 *     TcpCountConnectionsForFamily @ 0x1C009FC3C (TcpCountConnectionsForFamily.c)
 *     UdpGetAllGlobalParameters @ 0x1C00B7A90 (UdpGetAllGlobalParameters.c)
 *     TcpSetConnectionObject @ 0x1C00BEF8C (TcpSetConnectionObject.c)
 *     InetCreateAf @ 0x1C00CA8F8 (InetCreateAf.c)
 *     _InetDeleteAf @ 0x1C01BF2E8 (_InetDeleteAf.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     CarFreeCacheAwareReference @ 0x1C018632C (CarFreeCacheAwareReference.c)
 */

void __fastcall InetCleanupAf(_QWORD *a1)
{
  __int64 v2; // rcx
  void (__fastcall *v3)(_QWORD *); // rax
  PVOID *v4; // rcx
  void *v5; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(_QWORD *))(v2 + 232);
    if ( v3 )
    {
      v3(a1);
      v2 = a1[4];
    }
    InetDereferenceTransport((volatile signed __int32 *)v2);
  }
  v4 = (PVOID *)a1[2];
  if ( v4 )
    CarFreeCacheAwareReference(v4);
  v5 = (void *)a1[8];
  if ( v5 )
    NmrClientDetachProviderComplete(v5);
}
