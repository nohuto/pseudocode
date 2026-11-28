/*
 * XREFs of ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017CC98
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018D894 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18019034C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B1068 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800E4280 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017C6B8 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017C740 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017C8E8 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x18019B0D0 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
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

  v2 = (char *)&unk_1802EA2A0;
  do
  {
    BYTE8(v5) = *v2;
    v8 = &std::_Func_impl_no_alloc<Microsoft::Diagnostics::AddWorkFireAction,void,>::`vftable';
    *(_QWORD *)&v5 = this;
    v10 = &v8;
    v9 = v5;
    v7 = *(__m128i *)&(&off_1802CC000)[2 * SBYTE8(v5)];
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(*((_QWORD *)&xmmword_180380880 + 1), &v7, &v8);
    ++v2;
  }
  while ( v2 != (char *)&unk_1802EA2A3 );
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureCostDeferredTimer(v3);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(this);
  Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(v4, 0LL);
  v6.m128i_i64[0] = (__int64)L"Uploader";
  v6.m128i_i64[1] = 8LL;
  v7 = v6;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)qword_1803807D8, &v7, (__int64)this);
  *((_BYTE *)this + 800) = 1;
}
