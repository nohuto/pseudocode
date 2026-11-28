/*
 * XREFs of InetCleanupSs @ 0x1C008D4DC
 * Callers:
 *     RawCleanupEndpoint @ 0x1C0086E48 (RawCleanupEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetCleanupSs(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx

  if ( *a1 )
    result = (*(__int64 (**)(void))(*(_QWORD *)(a2 + 48) + 296LL))();
  v4 = a1[3];
  if ( v4 )
  {
    v5 = a1[2];
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v4 + 48) + 296LL))(a1[2]);
      v4 = a1[3];
    }
    return InetDereferenceAf(v4, v5);
  }
  return result;
}
