/*
 * XREFs of WaitForThreadpoolWaitCallbacks_0 @ 0x180108074
 * Callers:
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1800BB250 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WaitForThreadpoolWaitCallbacks_0(PTP_WAIT pwa, BOOL fCancelPendingCallbacks)
{
  WaitForThreadpoolWaitCallbacks(pwa, fCancelPendingCallbacks);
}
