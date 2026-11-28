/*
 * XREFs of RssGetControlHandleFromBinding @ 0x1C0083330
 * Callers:
 *     RssRefreshLinkState @ 0x1C0208588 (RssRefreshLinkState.c)
 *     RssRefreshPortPresence @ 0x1C0213198 (RssRefreshPortPresence.c)
 *     RssRunLoadDistribution @ 0x1C0233100 (RssRunLoadDistribution.c)
 *     RssUpdateAdapter @ 0x1C02353B8 (RssUpdateAdapter.c)
 * Callees:
 *     <none>
 */

char __fastcall RssGetControlHandleFromBinding(__int64 a1, _QWORD *a2, int *a3)
{
  int v3; // ebx

  v3 = 0;
  if ( a1 )
  {
    if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 40)) )
    {
      if ( a2 )
        *a2 = *(_QWORD *)(a1 + 32);
LABEL_5:
      *a3 = v3;
      return 1;
    }
    if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 24)) )
    {
      if ( a2 )
        *a2 = *(_QWORD *)(a1 + 16);
      v3 = 1;
      goto LABEL_5;
    }
  }
  return 0;
}
