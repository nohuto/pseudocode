/*
 * XREFs of WfpAlepRemoveProcessInformation @ 0x1C0136C0C
 * Callers:
 *     WfpExitProcessNotifyRoutine @ 0x1C0138DD8 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 */

void __fastcall WfpAlepRemoveProcessInformation(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  RtlRemoveEntryHashTable(&gAleMasterHashTable, a1 + 4, 0LL);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
}
