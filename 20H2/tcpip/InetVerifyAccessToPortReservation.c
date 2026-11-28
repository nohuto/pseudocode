/*
 * XREFs of InetVerifyAccessToPortReservation @ 0x1C00F3BC8
 * Callers:
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0112550 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011CDD0 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00F477C (VerifyAccessToPortReservationUnderLock.c)
 */

__int64 __fastcall InetVerifyAccessToPortReservation(PERESOURCE Resource, __int64 a2, __int64 a3)
{
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  LODWORD(a3) = VerifyAccessToPortReservationUnderLock(Resource, a2, a3);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)a3;
}
