/*
 * XREFs of Fl8pPCFControlInterface @ 0x1C01AE720
 * Callers:
 *     <none>
 * Callees:
 *     Fl8pPCFSerializedControlUnderLock @ 0x1C01AEB18 (Fl8pPCFSerializedControlUnderLock.c)
 */

void __fastcall Fl8pPCFControlInterface(__int64 a1, unsigned int a2)
{
  int v4; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  v4 = *(_DWORD *)(a1 + 856);
  if ( (v4 & 4) == 0 )
  {
    if ( (v4 & 8) != 0 )
      *(_DWORD *)(a1 + 856) = v4 | (16 * (a2 & 0xF));
    else
      Fl8pPCFSerializedControlUnderLock(a1, a2, &LockHandle);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
