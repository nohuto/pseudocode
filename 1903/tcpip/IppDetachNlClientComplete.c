/*
 * XREFs of IppDetachNlClientComplete @ 0x1C0190D90
 * Callers:
 *     IppDeliverControlToProtocol @ 0x1C0006D28 (IppDeliverControlToProtocol.c)
 *     IpNlpDereferenceCompartment @ 0x1C003C0D0 (IpNlpDereferenceCompartment.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C003C600 (IpNlpDereferenceLocalAddress.c)
 *     IppProcessDeliverList @ 0x1C007A370 (IppProcessDeliverList.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C007CD50 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceNlClient @ 0x1C007E278 (IppDereferenceNlClient.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0190DE0 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDetachNlClientComplete(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
}
