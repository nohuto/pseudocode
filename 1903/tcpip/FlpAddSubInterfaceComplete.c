/*
 * XREFs of FlpAddSubInterfaceComplete @ 0x1C00AB6AC
 * Callers:
 *     FlpAddInterfaceComplete @ 0x1C00AB5B4 (FlpAddInterfaceComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAddSubInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  ULONG_PTR Signature; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  Signature = Entry[1].Signature;
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExReInitializeRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Entry[1].Linkage.Blink);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Signature + 40), &LockHandle);
  while ( *(_DWORD *)(Signature + 48) )
    ;
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)(Signature + 152),
    Entry,
    HIDWORD(Entry[2].Signature) | 0x80000000LL,
    0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
