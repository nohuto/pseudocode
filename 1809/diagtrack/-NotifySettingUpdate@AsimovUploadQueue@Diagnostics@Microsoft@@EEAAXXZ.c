/*
 * XREFs of ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x18006D420
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006C988 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006CA08 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::NotifySettingUpdate(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  Microsoft::Diagnostics::AsimovUploadQueue *v1; // rcx
  Microsoft::Diagnostics::AsimovUploadQueue *v2; // rcx

  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureCostDeferredTimer(v1);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(v2);
}
