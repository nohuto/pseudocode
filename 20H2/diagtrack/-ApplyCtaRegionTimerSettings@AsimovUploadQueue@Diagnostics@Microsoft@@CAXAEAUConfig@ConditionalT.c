/*
 * XREFs of ?ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18016BCBC
 * Callers:
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BCE8 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BD70 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BF18 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018C39C (-IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ApplyCtaRegionTimerSettings(
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a1)
{
  if ( Microsoft::Diagnostics::SystemStateManager::IsCtaRegionPolicyActive(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180385A60
                                                                           + 1)) )
    *((_DWORD *)a1 + 2) = -1;
}
