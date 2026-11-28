/*
 * XREFs of RssLockBindingPortList @ 0x1C0090584
 * Callers:
 *     RssRefreshLinkState @ 0x1C022BAA4 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C023518C (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C0235DE4 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C02370AC (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C025AD28 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
