/*
 * XREFs of PciUpdateHotPlugSlotAfterBusScan @ 0x1C000DF50
 * Callers:
 *     PciProcessBus @ 0x1C004C72C (PciProcessBus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciUpdateHotPlugSlotAfterBusScan(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 i; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  result = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a1 + 144) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v3 = *(_QWORD *)(a1 + 152);
    if ( v3 )
    {
      do
      {
        v4 = *(_QWORD *)(v3 + 208);
        if ( v4 && (*(_DWORD *)(v3 + 1400) & 0x100LL) == 0 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 32), &LockHandle);
          v7 = *(_QWORD *)(v3 + 208);
          if ( *(_QWORD *)(v7 + 24) == v3 )
            *(_QWORD *)(v7 + 24) = 0LL;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        v3 = *(_QWORD *)(v3 + 152);
      }
      while ( v3 );
      for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
      {
        v6 = *(_QWORD *)(i + 208);
        if ( v6 && (*(_DWORD *)(i + 1400) & 0x100LL) != 0 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 32), &LockHandle);
          v8 = *(_QWORD *)(i + 208);
          if ( !*(_QWORD *)(v8 + 24) )
            *(_QWORD *)(v8 + 24) = i;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  return result;
}
