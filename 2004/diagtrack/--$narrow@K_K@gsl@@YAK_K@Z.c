/*
 * XREFs of ??$narrow@K_K@gsl@@YAK_K@Z @ 0x18017C520
 * Callers:
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180106DB0 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x18015BCF0 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gsl::narrow<unsigned long,unsigned __int64>(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (unsigned int)a1 != a1 )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
  }
  return (unsigned int)a1;
}
