/*
 * XREFs of IppAddAllMulticastReference @ 0x1C0177D10
 * Callers:
 *     IpNlpInheritSessionInfo @ 0x1C0061BF0 (IpNlpInheritSessionInfo.c)
 *     IpNlpSetSessionInfo @ 0x1C006EC00 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C0177DC0 (IppAddFlAllMulticastReferenceUnderLock.c)
 */

__int64 __fastcall IppAddAllMulticastReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 432));
  if ( a2 == 1 )
  {
    v8 = a1 + 384;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
    while ( *(_DWORD *)(v8 + 8) )
      ;
    v4 = IppAddFlAllMulticastReferenceUnderLock(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v4;
}
