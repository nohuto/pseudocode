/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1804152A0
 * Callers:
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1804154CC (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x180415168 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

_TIME_ZONE_INFORMATION *__fastcall CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
        CTimeZoneInformationCache_InitOnDemand *this,
        unsigned __int16 wYear,
        _TIME_ZONE_INFORMATION *ptziBuffer)
{
  _DWORD *v5; // rax
  _DWORD *v6; // rbx

  if ( !g_tziCache._pCache )
  {
    v5 = operator new(0xC18uLL, &std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      memset_0(v5, 0, 0xC08uLL);
      v6[770] = 0;
      v6[771] = 0;
      v6[772] = 0;
      v6[773] = 0;
    }
    else
    {
      v6 = 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_tziCache, (signed __int64)v6, 0LL) )
      operator delete(v6);
  }
  if ( !g_tziCache._pCache
    || !(unsigned int)CTimeZoneInformationCache::GetTZIForYear(g_tziCache._pCache, wYear, ptziBuffer) )
  {
    return 0LL;
  }
  return ptziBuffer;
}
