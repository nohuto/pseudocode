/*
 * XREFs of UdpSetSecurityEndpoint @ 0x1C014FEF8
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C000A8A4 (UdpIoControlEndpoint.c)
 * Callees:
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C014FFA0 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall UdpSetSecurityEndpoint(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v8; // rax

  v8 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool, a2);
  if ( !v8 )
    return 3221225495LL;
  v8[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  v8[2] = a2;
  v8[3] = a3;
  v8[4] = *a4;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&UdpSetSecurityEndpointWorkQueue, v8);
  }
  else
  {
    *v8 = 0LL;
    UdpSetSecurityEndpointWorkQueueRoutine(v8);
  }
  return 259LL;
}
