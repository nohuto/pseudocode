/*
 * XREFs of sub_1C0053B14 @ 0x1C0053B14
 * Callers:
 *     sub_1C00510A4 @ 0x1C00510A4 (sub_1C00510A4.c)
 *     sub_1C0053860 @ 0x1C0053860 (sub_1C0053860.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0053B14(__int64 a1)
{
  char *PoolWithTag; // rax
  char *v3; // rbx

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x42696350u);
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
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  *(_QWORD *)(*(_QWORD *)(a1 + 136) + 24LL) = v3;
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
