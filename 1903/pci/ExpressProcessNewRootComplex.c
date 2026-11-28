/*
 * XREFs of ExpressProcessNewRootComplex @ 0x1C0037450
 * Callers:
 *     PciProcessNewRootBus @ 0x1C00371A4 (PciProcessNewRootBus.c)
 *     ExpressUpdatePortLineage @ 0x1C004EB4C (ExpressUpdatePortLineage.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall ExpressProcessNewRootComplex(__int64 a1)
{
  char *PoolWithTag; // rax
  char *v3; // rbx

  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x38uLL);
  *(_QWORD *)v3 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 16LL);
  KeInitializeEvent((PRKEVENT)(v3 + 32), SynchronizationEvent, 1u);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  *(_QWORD *)(*(_QWORD *)(a1 + 136) + 24LL) = v3;
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
