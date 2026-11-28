/*
 * XREFs of WfpAlepRemoveProcessInformation @ 0x1C013F028
 * Callers:
 *     WfpExitProcessNotifyRoutine @ 0x1C014124C (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00747B0 (WfpAcquireFastWriteLock.c)
 */

void __fastcall WfpAlepRemoveProcessInformation(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  RtlRemoveEntryHashTable(&gAleMasterHashTable, a1 + 4, 0LL);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
}
