/*
 * XREFs of UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C014E8A0
 * Callers:
 *     UdpSetSecurityEndpoint @ 0x1C014E7F4 (UdpSetSecurityEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpSetSecurityEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbp
  __int64 v6; // r8
  __int64 v7; // rdx
  _QWORD *v8; // rdx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2[1];
    KeWaitForSingleObject((PVOID)(v3 + 304), Executive, 0, 0, 0LL);
    v4 = v2[4];
    v5 = *(_QWORD *)(v3 + 56);
    *(_QWORD *)(v3 + 56) = v4;
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 304), 0, 1, 0);
    if ( v5 )
      ObDereferenceSecurityDescriptor(v5, 1LL, v6);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v2[2])(v2[3], 0LL, 0LL);
    v7 = v2[1];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 16), 0xFFFFFFFF) == 1 )
    {
      v8 = (_QWORD *)(v7 + 184);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v8);
      }
      else
      {
        *v8 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v8);
      }
    }
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
