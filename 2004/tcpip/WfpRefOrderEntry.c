/*
 * XREFs of WfpRefOrderEntry @ 0x1C012A0D0
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl @ 0x1C0129144 (WfpAssociatePacketQueueContextToNbl.c)
 *     WfpPacketQueueEventNotifyFn @ 0x1C0129780 (WfpPacketQueueEventNotifyFn.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C01290DC (WfpAcquireSpinLock.c)
 */

void __fastcall WfpRefOrderEntry(__int64 a1)
{
  _DWORD *v2; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&qword_1C0204338, &LockHandle);
  ++*(_DWORD *)(a1 + 40);
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
      *v2 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
