/*
 * XREFs of PciUpdateHotPlugSlotAfterBusScan @ 0x1C00066D8
 * Callers:
 *     PciProcessBus @ 0x1C0044194 (PciProcessBus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciUpdateHotPlugSlotAfterBusScan(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 i; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 96) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
    v2 = *(_QWORD *)(a1 + 104);
    if ( v2 )
    {
      do
      {
        v3 = *(_QWORD *)(v2 + 144);
        if ( v3 && (*(_DWORD *)(v2 + 1336) & 0x100LL) == 0 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 32), &LockHandle);
          v7 = *(_QWORD *)(v2 + 144);
          if ( *(_QWORD *)(v7 + 24) == v2 )
            *(_QWORD *)(v7 + 24) = 0LL;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        v2 = *(_QWORD *)(v2 + 88);
      }
      while ( v2 );
      for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
      {
        v6 = *(_QWORD *)(i + 144);
        if ( v6 && (*(_DWORD *)(i + 1336) & 0x100LL) != 0 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 32), &LockHandle);
          v8 = *(_QWORD *)(i + 144);
          if ( !*(_QWORD *)(v8 + 24) )
            *(_QWORD *)(v8 + 24) = i;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
    }
    KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
