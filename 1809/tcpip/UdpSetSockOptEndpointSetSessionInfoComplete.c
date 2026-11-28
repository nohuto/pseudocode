/*
 * XREFs of UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00B2070
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpSetSockOptEndpointSetSessionInfoComplete(__int64 a1)
{
  __int64 v2; // rdx
  _QWORD *v4; // rdx

  (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24));
  v2 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
  {
    v4 = (_QWORD *)(v2 + 184);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v4);
    }
    else
    {
      *v4 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v4);
    }
  }
  return FsbFree(a1);
}
