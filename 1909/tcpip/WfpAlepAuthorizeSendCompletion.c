/*
 * XREFs of WfpAlepAuthorizeSendCompletion @ 0x1C0165880
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00D25AC (WfpAcquireSpinLock.c)
 *     WfpAleHandleSendCompletion @ 0x1C0163F24 (WfpAleHandleSendCompletion.c)
 */

void __fastcall WfpAlepAuthorizeSendCompletion(KSPIN_LOCK *ListEntry)
{
  _DWORD *v2; // rcx
  bool v3; // zf
  _DWORD *v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(ListEntry, &LockHandle);
  if ( ListEntry[2] )
  {
    if ( gWfpPerProContext )
    {
      v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v2 == 4 )
        *v2 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    WfpAleHandleSendCompletion((PSLIST_ENTRY)ListEntry, ListEntry[2]);
  }
  else
  {
    v3 = gWfpPerProContext == 0;
    *((_BYTE *)ListEntry + 328) = 1;
    if ( !v3 )
    {
      v4 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v4 == 4 )
        *v4 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
