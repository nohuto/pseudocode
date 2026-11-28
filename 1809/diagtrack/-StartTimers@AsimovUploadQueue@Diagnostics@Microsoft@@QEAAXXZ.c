/*
 * XREFs of ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006DA04
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18006C838 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006C988 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006CA08 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006CBC4 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1800A10EC (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B8AA0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::StartTimers(Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  char *v2; // rdi
  __int64 v3; // rax
  Microsoft::Diagnostics::AsimovUploadQueue *v4; // rcx
  Microsoft::Diagnostics::AsimovUploadQueue *v5; // rcx
  __int64 v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-60h]
  __int128 v8; // [rsp+30h] [rbp-50h] BYREF
  void **v9; // [rsp+40h] [rbp-40h] BYREF
  __int128 v10; // [rsp+48h] [rbp-38h]
  void ***v11; // [rsp+78h] [rbp-8h]

  v2 = (char *)&unk_1802BEF68;
  do
  {
    v3 = *v2;
    v9 = &std::_Func_impl_no_alloc<Microsoft::Diagnostics::AddWorkFireAction,void,>::`vftable';
    BYTE8(v7) = v3;
    v11 = &v9;
    *(_QWORD *)&v7 = this;
    v10 = v7;
    v8 = *(_OWORD *)&(&off_18026EDE0)[2 * v3];
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(xmmword_180344FF0, &v8, &v9);
    ++v2;
  }
  while ( v2 != (char *)&unk_1802BEF6B );
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureCostDeferredTimer(v4);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(v5);
  Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(v6, 0);
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_180344F40, this);
  *((_BYTE *)this + 816) = 1;
}
