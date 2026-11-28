/*
 * XREFs of InterlockedFlushSList_0 @ 0x18016D551
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801096F0 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PSLIST_ENTRY __stdcall InterlockedFlushSList_0(PSLIST_HEADER ListHead)
{
  return InterlockedFlushSList(ListHead);
}
