/*
 * XREFs of UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C01156A0
 * Callers:
 *     UdpQuerySecurityEndpoint @ 0x1C011560C (UdpQuerySecurityEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpQuerySecurityEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbp
  _QWORD *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  __int64 result; // rax

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = v2[1];
    KeWaitForSingleObject((PVOID)(v4 + 280), Executive, 0, 0, 0LL);
    v5 = *(_QWORD *)(v4 + 56);
    if ( v5 )
    {
      ObReferenceSecurityDescriptor(v5, 1LL);
      *(_QWORD *)v2[4] = *(_QWORD *)(v4 + 56);
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v4 + 280), 0, 1, 0);
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v3[2])(v3[3], 0LL, 8LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 16), 0xFFFFFFFF) == 1 )
    {
      v6 = (_QWORD *)(v4 + 160);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v6);
      }
      else
      {
        *v6 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v4 + 160));
      }
    }
    result = FsbFree(v3);
  }
  while ( a1 );
  return result;
}
