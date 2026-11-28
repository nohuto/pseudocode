/*
 * XREFs of UdpQuerySecurityEndpoint @ 0x1C014F9A8
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C000A8A4 (UdpIoControlEndpoint.c)
 * Callees:
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C014FA50 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall UdpQuerySecurityEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rax

  v8 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool, a2);
  if ( !v8 )
    return 3221225495LL;
  v8[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  v8[2] = a2;
  v8[3] = a3;
  v8[4] = a4;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&UdpQuerySecurityEndpointWorkQueue, v8);
  }
  else
  {
    *v8 = 0LL;
    UdpQuerySecurityEndpointWorkQueueRoutine(v8);
  }
  return 259LL;
}
