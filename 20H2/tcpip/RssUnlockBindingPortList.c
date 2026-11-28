/*
 * XREFs of RssUnlockBindingPortList @ 0x1C0090560
 * Callers:
 *     RssRefreshLinkState @ 0x1C022BAA4 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C023518C (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C0235DE4 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C02370AC (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C025AD28 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
