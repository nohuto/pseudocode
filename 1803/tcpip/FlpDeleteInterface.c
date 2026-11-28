/*
 * XREFs of FlpDeleteInterface @ 0x1C0193E34
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C018ED78 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableIsolationConfiguration @ 0x1C018EFA0 (FlpDisableIsolationConfiguration.c)
 *     FlUnbindAdapter @ 0x1C0192760 (FlUnbindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     FlpDestroyInterface @ 0x1C0193F50 (FlpDestroyInterface.c)
 */

void __fastcall FlpDeleteInterface(PVOID P)
{
  __int64 v1; // rsi
  __int64 v3; // rbp
  volatile signed __int32 *v4; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v1 = *((_QWORD *)P + 5);
  v3 = *(_QWORD *)(v1 + 32);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)P + 4));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 40), &LockHandle);
  while ( *(_DWORD *)(v1 + 48) )
    ;
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 152), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)P, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v6[0] = FlDeleteSubInterfaceComplete;
  v6[1] = *((_QWORD *)P + 10);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v3 + 304) + 8LL) + 40LL))(v6);
  v7[0] = FlDeleteInterfaceComplete;
  v7[1] = *((_QWORD *)P + 9);
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v3 + 304) + 8LL) + 16LL))(v7) != 259
    && _InterlockedExchangeAdd((volatile signed __int32 *)P + 6, 0xFFFFFFFF) == 1 )
  {
    v4 = (volatile signed __int32 *)*((_QWORD *)P + 5);
    if ( _InterlockedExchangeAdd(v4 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((PVOID)v4);
    v5 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 4);
    if ( v5 )
      ExFreeCacheAwareRundownProtection(v5);
    ExFreePoolWithTag(P, 0);
  }
}
