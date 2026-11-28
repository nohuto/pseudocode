/*
 * XREFs of InterlockedFlushSList_0 @ 0x180167251
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FE940 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PSLIST_ENTRY __stdcall InterlockedFlushSList_0(PSLIST_HEADER ListHead)
{
  return InterlockedFlushSList(ListHead);
}
