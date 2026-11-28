/*
 * XREFs of FlpDeleteInterface @ 0x1C01AE9E4
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00BBF10 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01ACD88 (FlpDisableIsolationConfiguration.c)
 *     FlUnbindAdapter @ 0x1C01AE2A0 (FlUnbindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     FlpDestroyClientInterface @ 0x1C01AEAF0 (FlpDestroyClientInterface.c)
 */

__int64 __fastcall FlpDeleteInterface(PVOID P)
{
  __int64 v1; // rsi
  __int64 v3; // rbp
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v1 = *((_QWORD *)P + 5);
  v3 = *(_QWORD *)(v1 + 32);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)P + 4));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 40), &LockHandle);
  while ( *(_DWORD *)(v1 + 48) )
    ;
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 152), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)P, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v5[0] = FlDeleteSubInterfaceComplete;
  v5[1] = *((_QWORD *)P + 10);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v3 + 216) + 8LL) + 40LL))(v5);
  v6[0] = FlDeleteInterfaceComplete;
  v6[1] = *((_QWORD *)P + 9);
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v3 + 216) + 8LL) + 16LL))(v6);
  if ( (_DWORD)result != 259 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)P + 6, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return FlpDestroyClientInterface(P);
  }
  return result;
}
