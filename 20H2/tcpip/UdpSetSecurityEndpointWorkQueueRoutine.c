/*
 * XREFs of UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C011D600
 * Callers:
 *     UdpSetSecurityEndpoint @ 0x1C011D550 (UdpSetSecurityEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0063D10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpSetSecurityEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbp
  __int64 v6; // rdx
  _QWORD *v7; // rdx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2[1];
    KeWaitForSingleObject((PVOID)(v3 + 320), Executive, 0, 0, 0LL);
    v4 = v2[4];
    v5 = *(_QWORD *)(v3 + 56);
    *(_QWORD *)(v3 + 56) = v4;
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 320), 0, 1, 0);
    if ( v5 )
      ObDereferenceSecurityDescriptor(v5, 1LL);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v2[2])(v2[3], 0LL, 0LL);
    v6 = v2[1];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 16), 0xFFFFFFFF) == 1 )
    {
      v7 = (_QWORD *)(v6 + 200);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v7);
      }
      else
      {
        *v7 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v7);
      }
    }
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
