/*
 * XREFs of ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005A854
 * Callers:
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x18005B4B0 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005B96C (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18008725C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x1800B0750 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureCostDeferredTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  _DWORD v1[14]; // [rsp+20h] [rbp-38h] BYREF

  v1[6] = -1;
  v1[0] = 900000;
  v1[5] = -1;
  v1[8] = 900000;
  v1[1] = 14400000;
  v1[2] = 14400000;
  v1[3] = 14400000;
  v1[4] = 14400000;
  v1[7] = 14400000;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(
    L"CostDeferredTimer",
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)v1);
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                             + 1));
}
