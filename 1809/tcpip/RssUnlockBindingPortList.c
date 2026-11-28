/*
 * XREFs of RssUnlockBindingPortList @ 0x1C00AFEA0
 * Callers:
 *     RssRefreshLinkState @ 0x1C0227738 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C022940C (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C0233580 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C0233988 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0256F3C (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
