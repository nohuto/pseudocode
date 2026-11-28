/*
 * XREFs of IppDereferenceNlClient @ 0x1C007886C
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0016290 (IpFlcReceivePreValidatedPackets.c)
 *     IppDeliverListToProtocol @ 0x1C0054910 (IppDeliverListToProtocol.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00805B0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0082848 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppDeliverControlToProtocol @ 0x1C008F748 (IppDeliverControlToProtocol.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C0146B40 (IpFlcIndicateOffloadEvent.c)
 *     IpFlcIndicateWakeEvent @ 0x1C0146C60 (IpFlcIndicateWakeEvent.c)
 *     IpNlpDereferenceInterface @ 0x1C01470A0 (IpNlpDereferenceInterface.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C01472B0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0150B30 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppCleanupPathOffloadState @ 0x1C015F104 (IppCleanupPathOffloadState.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015F228 (IppInitiatePathOffloadComplete.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C015F634 (IppProcessPendingPathOffloadRequests.c)
 *     IppTerminatePathOffloadComplete @ 0x1C015F6F4 (IppTerminatePathOffloadComplete.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C0160878 (IppNotifyCompartmentChangeToNlClients.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0166640 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDereferenceNlClient(PIO_WORKITEM *Context)
{
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)*Context + 16 * (unsigned __int64)*((unsigned __int16 *)Context[5] + 2) + 137,
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
  }
}
