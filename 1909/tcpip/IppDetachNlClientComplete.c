/*
 * XREFs of IppDetachNlClientComplete @ 0x1C0190780
 * Callers:
 *     IppDeliverControlToProtocol @ 0x1C0016508 (IppDeliverControlToProtocol.c)
 *     IpNlpDereferenceCompartment @ 0x1C0060DD0 (IpNlpDereferenceCompartment.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C0061300 (IpNlpDereferenceLocalAddress.c)
 *     IppProcessDeliverList @ 0x1C007B200 (IppProcessDeliverList.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C007DBE0 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceNlClient @ 0x1C007F108 (IppDereferenceNlClient.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C01907D0 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDetachNlClientComplete(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
}
