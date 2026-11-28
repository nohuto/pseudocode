/*
 * XREFs of RssReleaseControlHandle @ 0x1C00AFEF4
 * Callers:
 *     RssRefreshLinkState @ 0x1C0227738 (RssRefreshLinkState.c)
 *     RssRefreshPortPresence @ 0x1C0233988 (RssRefreshPortPresence.c)
 *     RssRunLoadDistribution @ 0x1C02541E0 (RssRunLoadDistribution.c)
 *     RssUpdateAdapter @ 0x1C02546EC (RssUpdateAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssReleaseControlHandle(__int64 a1, int a2)
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx

  if ( a2 )
    v2 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 24);
  else
    v2 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
  ExReleaseRundownProtectionCacheAware(v2);
}
