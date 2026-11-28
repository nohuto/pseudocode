/*
 * XREFs of IppDetachNlClientComplete @ 0x1C0173200
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0023630 (IpFlcReceivePreValidatedPackets.c)
 *     IppProcessDeliverList @ 0x1C003B6B0 (IppProcessDeliverList.c)
 *     IpNlpDereferenceCompartment @ 0x1C00777E0 (IpNlpDereferenceCompartment.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C007C5C0 (IpNlpDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x1C007D134 (IppDereferenceNlClient.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0173250 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDetachNlClientComplete(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
}
