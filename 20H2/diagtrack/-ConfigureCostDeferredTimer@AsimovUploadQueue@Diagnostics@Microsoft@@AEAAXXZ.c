/*
 * XREFs of ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BCE8
 * Callers:
 *     ?NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016C23C (-NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x18016C2A0 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016C2C8 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800E2A8C (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800E3544 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18016BCBC (-ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalT.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureCostDeferredTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  __int128 v1; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v2[8]; // [rsp+30h] [rbp-20h] BYREF

  *((_QWORD *)&v1 + 1) = 17LL;
  v2[1] = 14400000;
  v2[2] = 14400000;
  v2[3] = 14400000;
  *(_QWORD *)&v1 = L"CostDeferredTimer";
  v2[0] = 900000;
  v2[5] = 900000;
  v2[4] = 86400000;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v1, (__int64)v2);
  Microsoft::Diagnostics::AsimovUploadQueue::ApplyCtaRegionTimerSettings((struct Microsoft::Diagnostics::ConditionalTimer::Config *)v2);
  v1 = *(_OWORD *)&off_1802CF3A0;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180385A60 + 1),
    &v1,
    (__int64)v2);
}
