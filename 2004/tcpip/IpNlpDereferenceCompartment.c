/*
 * XREFs of IpNlpDereferenceCompartment @ 0x1C00777E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDetachNlClientComplete @ 0x1C0173200 (IppDetachNlClientComplete.c)
 */

void __fastcall IpNlpDereferenceCompartment(_QWORD *a1)
{
  void *v1; // r9
  __int64 v2; // rbx

  v1 = (void *)*a1;
  v2 = a1[1];
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(*a1 + 40LL) + 4LL) << 6)
                                   + *(_QWORD *)*a1
                                   + 532),
         0xFFFFFFFE) == 3 )
    IppDetachNlClientComplete(v1);
  if ( *(int *)(v2 + 32) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 32), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v2 + 128), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v2);
}
