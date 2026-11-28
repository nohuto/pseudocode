/*
 * XREFs of IppStartNeighborManager @ 0x1C00E2290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IppStartNeighborManager()
{
  KeInitializeSpinLock(&IppNSWorkItemLock);
  qword_1C0203308 = (__int64)&IppNSWorkerQueue;
  IppNSWorkerQueue = (__int64)&IppNSWorkerQueue;
  IppNSWorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  if ( !IppNSWorkItem )
    return 3221225626LL;
  _InterlockedExchangeAdd(&IpModuleStatus, 8u);
  return 0LL;
}
