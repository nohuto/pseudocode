/*
 * XREFs of EQoSCleanupPolicyTablesOnModuleStop @ 0x1C016BF64
 * Callers:
 *     EQoSStopModules @ 0x1C022B988 (EQoSStopModules.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x1C016BEF0 (EQoSCleanupPolicyTable.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C016ECE4 (EQoSpReportUrlApplicationCollision.c)
 */

void EQoSCleanupPolicyTablesOnModuleStop()
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v1; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  EQoSpReportUrlApplicationCollision();
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
  while ( dword_1C0203508 )
    ;
  while ( EQoSPolicyTableList != &EQoSPolicyTableList )
    EQoSCleanupPolicyTable(EQoSPolicyTableList, (__int64)&v1);
  _InterlockedExchangeAdd(&EQoSpPolicyCount, HIDWORD(v1));
  _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
