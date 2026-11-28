/*
 * XREFs of RssUnlockBindingPortList @ 0x1C0091A4C
 * Callers:
 *     RssRefreshLinkState @ 0x1C022B4C8 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C022D2B8 (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C02375F0 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C02379F4 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C025AFAC (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
