/*
 * XREFs of RssLockBindingPortList @ 0x1C00AFEC4
 * Callers:
 *     RssRefreshLinkState @ 0x1C0227738 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C022940C (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C0233580 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C0233988 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0256F3C (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
