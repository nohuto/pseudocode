/*
 * XREFs of ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800548A8
 * Callers:
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x180055500 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180055A88 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180097AD4 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800C6094 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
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
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v1, v2);
  v1 = *(_OWORD *)&off_18029EB70;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(xmmword_1803863F0);
}
