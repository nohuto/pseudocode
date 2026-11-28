/*
 * XREFs of sub_1C0005AC0 @ 0x1C0005AC0
 * Callers:
 *     sub_1C00036A0 @ 0x1C00036A0 (sub_1C00036A0.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C000A9E4 @ 0x1C000A9E4 (sub_1C000A9E4.c)
 *     sub_1C0013A64 @ 0x1C0013A64 (sub_1C0013A64.c)
 *     sub_1C0013DD0 @ 0x1C0013DD0 (sub_1C0013DD0.c)
 *     sub_1C00144F0 @ 0x1C00144F0 (sub_1C00144F0.c)
 *     sub_1C00145A8 @ 0x1C00145A8 (sub_1C00145A8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0005AC0(__int64 a1, int a2, void *a3)
{
  NTSTATUS v6; // edi
  _QWORD *PoolWithTag; // rbx
  _QWORD *v8; // rbx
  _QWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, File, 1u, 0x20u);
  if ( v6 >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x43627355u);
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      PoolWithTag[3] = 0LL;
      *(_DWORD *)PoolWithTag = 1801678668;
      *((_DWORD *)PoolWithTag + 6) = a2;
      PoolWithTag[4] = a3;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
      v8 = PoolWithTag + 1;
      v9 = *(_QWORD **)(a1 + 240);
      if ( *v9 != a1 + 232 )
        __fastfail(3u);
      v8[1] = v9;
      *v8 = a1 + 232;
      *v9 = v8;
      *(_QWORD *)(a1 + 240) = v8;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return (unsigned int)v6;
}
