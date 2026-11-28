/*
 * XREFs of FlpGetFirstClientInterface @ 0x1C007E064
 * Callers:
 *     FlPnpEvent @ 0x1C007D900 (FlPnpEvent.c)
 *     FlStatus @ 0x1C007DBE0 (FlStatus.c)
 *     FlpDisableIsolationConfiguration @ 0x1C018EFA0 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     FlpGetNextClientInterface @ 0x1C007E0CC (FlpGetNextClientInterface.c)
 */

__int64 __fastcall FlpGetFirstClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 152), a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return FlpGetNextClientInterface(a1, a2);
}
