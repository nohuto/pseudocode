/*
 * XREFs of ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017C8E8
 * Callers:
 *     ?NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017CC0C (-NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x18017CC70 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017CC98 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _lambda_dbcfb5137c992947113786c6e8d35d79_::operator() @ 0x18023D358 (_lambda_dbcfb5137c992947113786c6e8d35d79_--operator().c)
 * Callees:
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800E2928 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800E2DE0 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18017C68C (-ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalT.c)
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
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v2, (__int64)v3);
  Microsoft::Diagnostics::AsimovUploadQueue::ApplyCtaRegionTimerSettings((struct Microsoft::Diagnostics::ConditionalTimer::Config *)v3);
  v2 = *(_OWORD *)&off_1802CC020;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180380880 + 1),
    &v2,
    (__int64)v3);
}
