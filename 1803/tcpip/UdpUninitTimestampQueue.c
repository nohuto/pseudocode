/*
 * XREFs of UdpUninitTimestampQueue @ 0x1C0116218
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C0044364 (UdpSetSockOptEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall UdpUninitTimestampQueue(void **a1)
{
  __int64 **v2; // rcx
  __int64 *v3; // rax
  __int64 *v4; // rdx

  v2 = (__int64 **)*a1;
  do
  {
    v3 = *v2;
    if ( (__int64 **)(*v2)[1] != v2 || (v4 = (__int64 *)*v3, *(__int64 **)(*v3 + 8) != v3) )
      __fastfail(3u);
    *v2 = v4;
    v4[1] = (__int64)v2;
    v2 = (__int64 **)*a1;
  }
  while ( v3 != *a1 );
  ExFreePoolWithTag(v2, 0);
  *a1 = 0LL;
}
