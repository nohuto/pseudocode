/*
 * XREFs of IdpDeleteStateEntry @ 0x1C023065C
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x1C02305F0 (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1C0230940 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpHashtableRemove @ 0x1C01439A0 (WfpHashtableRemove.c)
 *     WfpRestructureHashtable @ 0x1C01439C4 (WfpRestructureHashtable.c)
 *     WfpStopTimer @ 0x1C0143CE4 (WfpStopTimer.c)
 *     IdpDerefStateEntry @ 0x1C02306B8 (IdpDerefStateEntry.c)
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
