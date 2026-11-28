/*
 * XREFs of ExpressProcessNewRootComplex @ 0x1C00541C4
 * Callers:
 *     ExpressUpdatePortLineage @ 0x1C0051B64 (ExpressUpdatePortLineage.c)
 *     PciProcessNewRootBus @ 0x1C0053F10 (PciProcessNewRootBus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressProcessNewRootComplex(__int64 a1)
{
  char *PoolWithTag; // rax
  char *v3; // rbx

  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *(_OWORD *)PoolWithTag = 0LL;
  *((_OWORD *)PoolWithTag + 1) = 0LL;
  *((_OWORD *)PoolWithTag + 2) = 0LL;
  *((_QWORD *)PoolWithTag + 6) = 0LL;
  *(_QWORD *)PoolWithTag = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 16LL);
  KeInitializeEvent((PRKEVENT)(PoolWithTag + 32), SynchronizationEvent, 1u);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  *(_QWORD *)(*(_QWORD *)(a1 + 136) + 24LL) = v3;
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
