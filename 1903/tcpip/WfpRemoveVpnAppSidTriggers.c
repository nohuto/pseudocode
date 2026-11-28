/*
 * XREFs of WfpRemoveVpnAppSidTriggers @ 0x1C0167894
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00909F0 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     WfpDestroyAppSidTable @ 0x1C0166CA8 (WfpDestroyAppSidTable.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C0169CCC (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpRemoveVpnAppSidTriggers(_QWORD *a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbx
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  WfpAcquireFastWriteLock(&appSidTableLock, &v3);
  v1 = appSidTable;
  numAppSidTableEntries = 0;
  appSidTable = 0LL;
  WfpReleaseFastWriteLock(&appSidTableLock, &v3);
  if ( v1 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v3);
    WfpDestroyAppSidTable(v1);
    if ( !globalTriggerCount )
      WfpVpnStartDisconnectDebounceTimer();
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v3);
  }
  return 0LL;
}
