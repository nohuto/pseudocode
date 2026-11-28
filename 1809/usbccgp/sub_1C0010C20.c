/*
 * XREFs of sub_1C0010C20 @ 0x1C0010C20
 * Callers:
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 * Callees:
 *     sub_1C000FA74 @ 0x1C000FA74 (sub_1C000FA74.c)
 *     sub_1C0012A00 @ 0x1C0012A00 (sub_1C0012A00.c)
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 */

__int64 __fastcall sub_1C0010C20(__int64 a1, __int64 a2)
{
  char v4; // si
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 256), &LockHandle);
  if ( *(_DWORD *)(a1 + 12) == 4 )
    *(_DWORD *)(a1 + 12) = 5;
  else
    v4 = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v4 )
  {
    sub_1C0012A00(a1, (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 392), 1));
    sub_1C0020040((PVOID)(a1 + 288));
    sub_1C000FA74(a1);
  }
  *(_DWORD *)(a2 + 48) = 0;
  return 0LL;
}
