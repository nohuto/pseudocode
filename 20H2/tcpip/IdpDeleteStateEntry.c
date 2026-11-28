/*
 * XREFs of IdpDeleteStateEntry @ 0x1C02556AC
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x1C0255624 (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1C02559A0 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C009A16C (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C014CF1C (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C014D238 (WfpStopTimer.c)
 *     IdpDerefStateEntry @ 0x1C025570C (IdpDerefStateEntry.c)
 */

__int64 __fastcall IdpDeleteStateEntry(__int64 a1)
{
  WfpHashtableRemove(&gIdpStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpStateTable);
  *(_DWORD *)(a1 + 248) |= 1u;
  if ( !WfpStopTimer(gIdpTimerManager, a1 + 56) )
    IdpDerefStateEntry(a1);
  return IdpDerefStateEntry(a1);
}
