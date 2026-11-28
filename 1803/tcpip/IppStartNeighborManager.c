/*
 * XREFs of IppStartNeighborManager @ 0x1C0158700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IppStartNeighborManager()
{
  KeInitializeSpinLock(&IppNSWorkItemLock);
  qword_1C01E62E8 = (__int64)&IppNSWorkerQueue;
  IppNSWorkerQueue = (__int64)&IppNSWorkerQueue;
  IppNSWorkItem = IoAllocateWorkItem(IppDeviceObject);
  if ( !IppNSWorkItem )
    return 3221225626LL;
  _InterlockedExchangeAdd(&IpModuleStatus, 8u);
  return 0LL;
}
