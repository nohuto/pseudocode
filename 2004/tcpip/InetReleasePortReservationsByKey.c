/*
 * XREFs of InetReleasePortReservationsByKey @ 0x1C00F2E04
 * Callers:
 *     InetSetAllPortReservationGrantingParameters @ 0x1C00F3200 (InetSetAllPortReservationGrantingParameters.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011B860 (UdpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     DeleteExclusionsByKey @ 0x1C00F4508 (DeleteExclusionsByKey.c)
 *     PtClientReleasePortRange @ 0x1C01B3E6C (PtClientReleasePortRange.c)
 */

void __fastcall InetReleasePortReservationsByKey(PERESOURCE Resource, int a2)
{
  unsigned int v4; // esi
  int v5; // eax
  int v6; // r14d
  _QWORD *v7; // rbx
  __int64 v8; // rbp
  int v9; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h]

  memset(v10, 0, sizeof(v10));
  v4 = 5;
  v11 = 0LL;
  v9 = 5;
  do
  {
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    if ( PortTrackerEnabled )
    {
      v5 = DeleteExclusionsByKey((_DWORD)Resource, a2, (unsigned int)v10, 5, (__int64)&v9);
      v4 = v9;
    }
    else
    {
      v5 = DeleteExclusionsByKey((_DWORD)Resource, a2, 0, 0, 0LL);
    }
    v6 = v5;
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( PortTrackerEnabled && v4 )
    {
      v7 = v10;
      v8 = v4;
      do
      {
        PtClientReleasePortRange(*v7);
        *v7++ = 0LL;
        --v8;
      }
      while ( v8 );
    }
  }
  while ( v6 == 261 );
}
