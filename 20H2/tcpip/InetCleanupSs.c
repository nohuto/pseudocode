/*
 * XREFs of InetCleanupSs @ 0x1C0063EE8
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0063D10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C0095478 (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0099EB0 (TcpCleanupListenerWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetCleanupSs(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdx

  if ( *a1 )
    result = (*(__int64 (**)(void))(*(_QWORD *)(a2 + 48) + 264LL))();
  v3 = a1[3];
  if ( v3 )
  {
    v5 = a1[2];
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v3 + 48) + 264LL))(a1[2]);
      v3 = a1[3];
    }
    return InetDereferenceAf(v3, v5);
  }
  return result;
}
