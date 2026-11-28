/*
 * XREFs of InetReleasePortReservation @ 0x1C00F3578
 * Callers:
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C00F3740 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C00F3A10 (InetSetAllPortReservationGrantingParameters.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0112550 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011CDD0 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     DeleteExclusionByToken @ 0x1C00F4CA4 (DeleteExclusionByToken.c)
 *     PtClientReleasePortRange @ 0x1C01B4C5C (PtClientReleasePortRange.c)
 */

char __fastcall InetReleasePortReservation(PERESOURCE Resource, __int64 a2, __int64 a3)
{
  char v6; // bl
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  v6 = DeleteExclusionByToken(Resource, a2, a3, &v8);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( PortTrackerEnabled && v6 )
    PtClientReleasePortRange(v8);
  return v6;
}
