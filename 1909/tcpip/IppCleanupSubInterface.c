/*
 * XREFs of IppCleanupSubInterface @ 0x1C0178444
 * Callers:
 *     IppFreePacket @ 0x1C0031610 (IppFreePacket.c)
 *     IppDereferenceSubInterface @ 0x1C007C1B4 (IppDereferenceSubInterface.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007C1F0 (IpGetAllSubInterfaceParameters.c)
 *     IppDeleteNeighbor @ 0x1C0096C24 (IppDeleteNeighbor.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0178490 (IppCleanupSubInterfaceWorkerRoutine.c)
 */

void __fastcall IppCleanupSubInterface(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[7], IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
}
