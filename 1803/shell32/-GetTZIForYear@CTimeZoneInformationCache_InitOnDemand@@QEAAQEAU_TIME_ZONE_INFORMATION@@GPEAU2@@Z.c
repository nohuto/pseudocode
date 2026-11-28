/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x180158B00
 * Callers:
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1800C3C00 (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1801589F0 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

struct _TIME_ZONE_INFORMATION *__fastcall CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
        CTimeZoneInformationCache_InitOnDemand *this,
        unsigned __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  _DWORD *v5; // rax
  _DWORD *v6; // rbx

  if ( !g_tziCache )
  {
    v5 = operator new((DirectUI *)0xC18, (const struct std::nothrow_t *)&std::nothrow);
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
      CZeroInitNew::operator delete(v6);
  }
  if ( !g_tziCache || !(unsigned int)CTimeZoneInformationCache::GetTZIForYear((RTL_SRWLOCK *)g_tziCache, a2, a3) )
    return 0LL;
  return a3;
}
