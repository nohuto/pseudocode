/*
 * XREFs of IppCleanupSubInterface @ 0x1C017701C
 * Callers:
 *     IpGetAllSubInterfaceParameters @ 0x1C0061400 (IpGetAllSubInterfaceParameters.c)
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppFreePacket @ 0x1C0077040 (IppFreePacket.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0177070 (IppCleanupSubInterfaceWorkerRoutine.c)
 */

void __fastcall IppCleanupSubInterface(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[7], IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, Context);
}
