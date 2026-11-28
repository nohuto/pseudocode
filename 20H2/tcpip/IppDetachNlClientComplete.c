/*
 * XREFs of IppDetachNlClientComplete @ 0x1C0173FD0
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0030190 (IpFlcReceivePreValidatedPackets.c)
 *     IppProcessDeliverList @ 0x1C0047B90 (IppProcessDeliverList.c)
 *     IpNlpDereferenceCompartment @ 0x1C007F070 (IpNlpDereferenceCompartment.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C0084CF0 (IpNlpDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x1C0085864 (IppDereferenceNlClient.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0174020 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDetachNlClientComplete(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
}
