/*
 * XREFs of RssLockBindingPortList @ 0x1C0083280
 * Callers:
 *     RssRefreshLinkState @ 0x1C0208588 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C02112D4 (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C0211EEC (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C0213198 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0235A24 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
