/*
 * XREFs of FlpAddSubInterfaceComplete @ 0x1C019F6B4
 * Callers:
 *     FlpAddInterfaceComplete @ 0x1C019F21C (FlpAddInterfaceComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAddSubInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  ULONG_PTR Signature; // rsi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *Blink; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  Signature = Entry[1].Signature;
  Blink = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)Entry[1].Linkage.Blink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExReInitializeRundownProtectionCacheAware(Blink);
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
