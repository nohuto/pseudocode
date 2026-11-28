/*
 * XREFs of UdpUninitTimestampQueue @ 0x1C00D33A4
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C001A5AC (UdpSetSockOptEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C8770 (UdpCleanupEndpointWorkQueueRoutine.c)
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
