/*
 * XREFs of IppCleanupSubInterface @ 0x1C0178A54
 * Callers:
 *     IppFreePacket @ 0x1C0021600 (IppFreePacket.c)
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007B360 (IpGetAllSubInterfaceParameters.c)
 *     IppDeleteNeighbor @ 0x1C0095554 (IppDeleteNeighbor.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0178AA0 (IppCleanupSubInterfaceWorkerRoutine.c)
 */

void __fastcall IppCleanupSubInterface(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[7], IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
}
