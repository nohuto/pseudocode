/*
 * XREFs of ??$narrow@K_K@gsl@@YAK_K@Z @ 0x180071354
 * Callers:
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x180071C70 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1801A15EC (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ @ 0x180046164 (-terminate@details@gsl@@YAXXZ.c)
 */

__int64 __fastcall gsl::narrow<unsigned long,unsigned __int64>(gsl::details *a1)
{
  if ( (gsl::details *)(unsigned int)a1 != a1 )
    gsl::details::terminate(a1);
  return (unsigned int)a1;
}
