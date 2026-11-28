/*
 * XREFs of IPSecProcessBfeStopNotification @ 0x1C00D2508
 * Callers:
 *     IPSecBfeStateChangeCallback @ 0x1C00D2440 (IPSecBfeStateChangeCallback.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00D25AC (WfpAcquireSpinLock.c)
 *     IPSecDelayExecution @ 0x1C02510E0 (IPSecDelayExecution.c)
 */

void IPSecProcessBfeStopNotification()
{
  bool v0; // bl
  _DWORD *v1; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0;
  WfpAcquireSpinLock(&qword_1C020B308, &LockHandle);
  if ( byte_1C020B311 )
    v0 = dword_1C020B300 != 0;
  byte_1C020B311 = 0;
  if ( gWfpPerProContext )
  {
    v1 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v1 == 4 )
      *v1 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
  {
    while ( dword_1C020B300 )
      IPSecDelayExecution();
  }
  if ( qword_1C020B248 )
  {
    FwpmEngineClose0(qword_1C020B248);
    qword_1C020B248 = 0LL;
  }
}
