/*
 * XREFs of InetCleanupAf @ 0x1C01BAE70
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003DA90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00408C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0048570 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005AA20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     UdpSendMessagesOnPath @ 0x1C00856A0 (UdpSendMessagesOnPath.c)
 *     TcpGetConnectionObject @ 0x1C00920FC (TcpGetConnectionObject.c)
 *     TcpGetAllGlobalParameters @ 0x1C00A8AA0 (TcpGetAllGlobalParameters.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AA3C0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpGetAllGlobalParameters @ 0x1C00C33F0 (UdpGetAllGlobalParameters.c)
 *     InetCreateAf @ 0x1C00D0A48 (InetCreateAf.c)
 *     _InetDeleteAf @ 0x1C01BB510 (_InetDeleteAf.c)
 * Callees:
 *     CarFreeCacheAwareReference @ 0x1C00B1900 (CarFreeCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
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
