/*
 * XREFs of IPSecProcessBfeStopNotification @ 0x1C0178AF8
 * Callers:
 *     IPSecBfeStateChangeCallback @ 0x1C0178A40 (IPSecBfeStateChangeCallback.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C0122484 (WfpAcquireSpinLock.c)
 *     IPSecDelayExecution @ 0x1C022C1A4 (IPSecDelayExecution.c)
 */

void IPSecProcessBfeStopNotification()
{
  bool v0; // bl
  _DWORD *v1; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  WfpAcquireSpinLock(&qword_1C01EDB08, &LockHandle);
  if ( byte_1C01EDB11 )
    v0 = dword_1C01EDB00 != 0;
  byte_1C01EDB11 = 0;
  if ( gWfpPerProContext )
  {
    v1 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v1 == 4 )
      *v1 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
  {
    while ( dword_1C01EDB00 )
      IPSecDelayExecution();
  }
  if ( qword_1C01EDA48 )
  {
    FwpmEngineClose0(qword_1C01EDA48);
    qword_1C01EDA48 = 0LL;
  }
}
