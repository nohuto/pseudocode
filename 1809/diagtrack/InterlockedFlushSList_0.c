/*
 * XREFs of InterlockedFlushSList_0 @ 0x18001248A
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PSLIST_ENTRY __stdcall InterlockedFlushSList_0(PSLIST_HEADER ListHead)
{
  return InterlockedFlushSList(ListHead);
}
