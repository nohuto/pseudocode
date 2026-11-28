/*
 * XREFs of InetCleanupSs @ 0x1C0080760
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0080470 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C0089A9C (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008A000 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C60C0 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetCleanupSs(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  if ( *a1 )
    result = (*(__int64 (**)(void))(*(_QWORD *)(a2 + 48) + 272LL))();
  v3 = a1[3];
  if ( v3 )
  {
    if ( a1[2] )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v3 + 48) + 272LL))(a1[2]);
      v3 = a1[3];
    }
    return InetDereferenceAf(v3);
  }
  return result;
}
