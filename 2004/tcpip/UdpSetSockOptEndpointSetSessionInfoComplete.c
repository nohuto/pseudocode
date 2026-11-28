/*
 * XREFs of UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C008CA10
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0073270 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpSetSockOptEndpointSetSessionInfoComplete(__int64 a1, int a2)
{
  __int64 v3; // rdx
  _QWORD *v5; // rdx

  if ( a2 >= 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL) & 0xFFBFFFFF | (*(_DWORD *)(a1 + 32) != 0 ? 0x400000 : 0);
  (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24));
  v3 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 16), 0xFFFFFFFF) == 1 )
  {
    v5 = (_QWORD *)(v3 + 200);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v5);
    }
    else
    {
      *v5 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v5);
    }
  }
  return FsbFree(a1);
}
