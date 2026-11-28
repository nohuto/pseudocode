/*
 * XREFs of ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004AAC4
 * Callers:
 *     _lambda_0c4113d048aa1166bfd851ce3f9f47dd_::operator() @ 0x18001E078 (_lambda_0c4113d048aa1166bfd851ce3f9f47dd_--operator().c)
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x18004B4E0 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004BA68 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18008CAF4 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800BEC34 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  bool v1; // cf
  __int128 v2; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v3[8]; // [rsp+30h] [rbp-20h] BYREF

  v1 = *((_BYTE *)this + 386) != 0;
  *((_QWORD *)&v2 + 1) = 13LL;
  v3[0] = 1000;
  *(_QWORD *)&v2 = L"RealtimeTimer";
  v3[1] = 1000;
  v3[3] = v1 ? 10000 : 3600000;
  v3[2] = 1000;
  v3[4] = 1000;
  v3[5] = 200;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v2, v3);
  v2 = *(_OWORD *)&off_18029A810;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(xmmword_1803812E0);
}
