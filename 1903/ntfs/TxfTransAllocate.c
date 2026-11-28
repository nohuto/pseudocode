/*
 * XREFs of TxfTransAllocate @ 0x1C00D9F94
 * Callers:
 *     TxfTransMgrSearchAddTrans @ 0x1C00D9250 (TxfTransMgrSearchAddTrans.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

_QWORD *TxfTransAllocate()
{
  _QWORD *v0; // rbx
  PVOID v1; // rax

  v0 = ExAllocateFromNPagedLookasideList(&TransObjectLookasideList);
  memset(v0, 0, 0x1C8uLL);
  *(_DWORD *)v0 = 29886226;
  v1 = ExAllocateFromNPagedLookasideList(&TxfTransSyncLookasideList);
  v0[3] = v1;
  memset(v1, 0, 0xD0uLL);
  *(_WORD *)v0[3] = 1833;
  *(_WORD *)(v0[3] + 2LL) = 208;
  ExInitializeResourceLite((PERESOURCE)(v0[3] + 80LL));
  KeInitializeEvent((PRKEVENT)(v0[3] + 32LL), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(v0[3] + 8LL), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(v0[3] + 184LL), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(v0[3] + 56LL), NotificationEvent, 1u);
  v0[16] = v0 + 15;
  v0[15] = v0 + 15;
  v0[12] = v0 + 11;
  v0[11] = v0 + 11;
  v0[25] = v0 + 24;
  v0[24] = v0 + 24;
  v0[53] = v0 + 52;
  v0[52] = v0 + 52;
  return v0;
}
