/*
 * XREFs of IdpDeleteStateEntry @ 0x1C02518D8
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x1C025186C (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1C0251B40 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00A9764 (WfpRestructureHashtable.c)
 *     WfpStopTimer @ 0x1C00B9964 (WfpStopTimer.c)
 *     WfpHashtableRemove @ 0x1C0175300 (WfpHashtableRemove.c)
 *     IdpDerefStateEntry @ 0x1C0251934 (IdpDerefStateEntry.c)
 */

__int64 __fastcall IdpDeleteStateEntry(__int64 a1)
{
  WfpHashtableRemove(&gIdpStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpStateTable);
  *(_DWORD *)(a1 + 248) |= 1u;
  if ( !WfpStopTimer((__int64)&gIdpTimerManager, a1 + 56) )
    IdpDerefStateEntry(a1);
  return IdpDerefStateEntry(a1);
}
