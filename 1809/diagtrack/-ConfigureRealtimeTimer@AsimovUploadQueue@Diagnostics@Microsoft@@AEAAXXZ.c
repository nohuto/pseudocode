/*
 * XREFs of ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006CBC4
 * Callers:
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x18006D420 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006DA04 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18009FDF8 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800D2CD0 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  __int128 v1; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v2[8]; // [rsp+30h] [rbp-20h] BYREF

  *((_QWORD *)&v1 + 1) = 13LL;
  v2[0] = 1000;
  v2[1] = 1000;
  v2[2] = 1000;
  v2[4] = 1000;
  *(_QWORD *)&v1 = L"RealtimeTimer";
  v2[3] = 3600000;
  v2[5] = 200;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v1, v2);
  v1 = *(_OWORD *)&off_18026EE00;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(xmmword_180344FF0);
}
