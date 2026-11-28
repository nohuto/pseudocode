/*
 * XREFs of InetVerifyAccessToPortReservation @ 0x1C00F33B8
 * Callers:
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0111CF0 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011C2C0 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00F3F6C (VerifyAccessToPortReservationUnderLock.c)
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
