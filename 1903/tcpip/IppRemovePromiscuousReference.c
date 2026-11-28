/*
 * XREFs of IppRemovePromiscuousReference @ 0x1C0092FB4
 * Callers:
 *     IpNlpCleanupSessionInfo @ 0x1C00689F0 (IpNlpCleanupSessionInfo.c)
 *     IpNlpSetSessionInfo @ 0x1C006DD70 (IpNlpSetSessionInfo.c)
 *     IppUninitializeSessionState @ 0x1C0184578 (IppUninitializeSessionState.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C017A7B0 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemovePromiscuousReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int updated; // edi
  __int64 v9; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  updated = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 424));
  if ( a2 == 1 )
  {
    v9 = a1 + 384;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
    while ( *(_DWORD *)(v9 + 8) )
      ;
    if ( (*(_DWORD *)(a1 + 428))-- == 1 )
      updated = IppUpdateFlPacketFilter(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return updated;
}
