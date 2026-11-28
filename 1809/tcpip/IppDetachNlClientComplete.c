/*
 * XREFs of IppDetachNlClientComplete @ 0x1C018F560
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C0077F60 (IppDeliverListToProtocol.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0083AE0 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C008DDA0 (IpNlpDereferenceLocalAddress.c)
 *     IpNlpDereferenceCompartment @ 0x1C0093810 (IpNlpDereferenceCompartment.c)
 *     IppDeliverControlToProtocol @ 0x1C0099D54 (IppDeliverControlToProtocol.c)
 *     IppDereferenceNlClient @ 0x1C00AD414 (IppDereferenceNlClient.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C018F5B0 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDetachNlClientComplete(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, Context);
}
