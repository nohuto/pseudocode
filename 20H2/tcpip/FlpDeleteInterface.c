/*
 * XREFs of FlpDeleteInterface @ 0x1C01A0530
 * Callers:
 *     FlUnbindAdapter @ 0x1C019EDE0 (FlUnbindAdapter.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C01A4FEC (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01A5238 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     FlpDestroyClientInterface @ 0x1C0002038 (FlpDestroyClientInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FlpDeleteInterface(_QWORD *P)
{
  __int64 v1; // rsi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  __int64 v4; // rbp
  _QWORD v5[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v1 = P[5];
  v3 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)P[4];
  v4 = *(_QWORD *)(v1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExWaitForRundownProtectionReleaseCacheAware(v3);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 40), &LockHandle);
  while ( *(_DWORD *)(v1 + 48) )
    ;
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 152), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)P, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v5[0] = FlDeleteSubInterfaceComplete;
  v5[1] = P[10];
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 40LL))(v5);
  v6[0] = FlDeleteInterfaceComplete;
  v6[1] = P[9];
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 16LL))(v6) != 259
    && _InterlockedExchangeAdd((volatile signed __int32 *)P + 6, 0xFFFFFFFF) == 1 )
  {
    FlpDestroyClientInterface(P);
  }
}
