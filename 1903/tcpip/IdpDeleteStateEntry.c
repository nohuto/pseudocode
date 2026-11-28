/*
 * XREFs of IdpDeleteStateEntry @ 0x1C02558FC
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x1C0255878 (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1C0255B70 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpStopTimer @ 0x1C00D09B4 (WfpStopTimer.c)
 *     WfpHashtableRemove @ 0x1C0176D84 (WfpHashtableRemove.c)
 *     IdpDerefStateEntry @ 0x1C0255958 (IdpDerefStateEntry.c)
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
