/*
 * XREFs of FlpDeleteInterface @ 0x1C01B04B4
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00AB36C (FlpDeleteStaleIsolationConfiguration.c)
 *     FlUnbindAdapter @ 0x1C01AFD50 (FlUnbindAdapter.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01B3A14 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     FlpDestroyClientInterface @ 0x1C01B05D0 (FlpDestroyClientInterface.c)
 */

__int64 __fastcall FlpDeleteInterface(PVOID P)
{
  __int64 v1; // rsi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  __int64 v4; // rbp
  __int64 result; // rax
  _QWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v1 = *((_QWORD *)P + 5);
  v3 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 4);
  v4 = *(_QWORD *)(v1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExWaitForRundownProtectionReleaseCacheAware(v3);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 40), &LockHandle);
  while ( *(_DWORD *)(v1 + 48) )
    ;
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 152), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)P, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v6[0] = FlDeleteSubInterfaceComplete;
  v6[1] = *((_QWORD *)P + 10);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 40LL))(v6);
  v7[0] = FlDeleteInterfaceComplete;
  v7[1] = *((_QWORD *)P + 9);
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 16LL))(v7);
  if ( (_DWORD)result != 259 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)P + 6, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return FlpDestroyClientInterface(P);
  }
  return result;
}
