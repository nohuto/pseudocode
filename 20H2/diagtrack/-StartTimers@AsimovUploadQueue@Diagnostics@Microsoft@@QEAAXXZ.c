/*
 * XREFs of ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016C2C8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017EBD4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18018174C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800E45CC (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x1801133F8 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BCE8 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BD70 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BF18 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x18018C5E0 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::StartTimers(Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  char *v2; // rdi
  Microsoft::Diagnostics::AsimovUploadQueue *v3; // rcx
  __int64 v4; // rcx
  __int128 v5; // [rsp+20h] [rbp-60h]
  __m128i v6; // [rsp+20h] [rbp-60h]
  __m128i v7; // [rsp+30h] [rbp-50h] BYREF
  void **v8; // [rsp+40h] [rbp-40h] BYREF
  __int128 v9; // [rsp+48h] [rbp-38h]
  void ***v10; // [rsp+78h] [rbp-8h]

  v2 = (char *)&unk_1802F26B0;
  do
  {
    BYTE8(v5) = *v2;
    v8 = &std::_Func_impl_no_alloc<Microsoft::Diagnostics::AddWorkFireAction,void,>::`vftable';
    *(_QWORD *)&v5 = this;
    v10 = &v8;
    v9 = v5;
    v7 = *(__m128i *)&(&off_1802CF390)[2 * SBYTE8(v5)];
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(*((_QWORD *)&xmmword_180385A60 + 1), &v7, &v8);
    ++v2;
  }
  while ( v2 != (char *)&unk_1802F26B3 );
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureCostDeferredTimer(v3);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(this);
  Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(v4, 0);
  v6.m128i_i64[0] = (__int64)L"Uploader";
  v6.m128i_i64[1] = 8LL;
  v7 = v6;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)qword_1803859B8, &v7, (__int64)this);
  *((_BYTE *)this + 800) = 1;
}
