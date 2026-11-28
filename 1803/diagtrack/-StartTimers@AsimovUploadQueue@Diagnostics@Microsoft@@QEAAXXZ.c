/*
 * XREFs of ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005B96C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBVTriggerLatency@23@@Z @ 0x18005A6F8 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBVTriggerLate.c)
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005A854 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005A8B8 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005AA3C (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x180088390 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$cha.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18009BAA8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::StartTimers(Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  char *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rax
  Microsoft::Diagnostics::AsimovUploadQueue *v5; // rcx
  Microsoft::Diagnostics::AsimovUploadQueue *v6; // rcx
  Microsoft::Diagnostics::AsimovUploadQueue *v7; // rcx
  __int128 v8; // [rsp+30h] [rbp-21h]
  _BYTE v9[32]; // [rsp+40h] [rbp-11h] BYREF
  void **v10; // [rsp+60h] [rbp+Fh] BYREF
  __int128 v11; // [rsp+68h] [rbp+17h]
  void ***v12; // [rsp+98h] [rbp+47h]

  v2 = (char *)&unk_18023D6D8;
  do
  {
    v3 = *v2;
    *(_QWORD *)&v8 = this;
    BYTE8(v8) = *v2;
    v10 = &std::_Func_impl_no_alloc<Microsoft::Diagnostics::AddWorkFireAction,void,>::`vftable';
    v11 = v8;
    v12 = &v10;
    v4 = std::wstring::wstring((__int64)v9, (__int64)&byte_1802D5CB0[32 * v3]);
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(*((_QWORD *)&xmmword_1802D6888 + 1), v4, &v10);
    ++v2;
  }
  while ( v2 != (char *)&unk_18023D6DB );
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureCostDeferredTimer(v5);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(v6);
  Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(v7, 0LL);
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_1802D67E0, this);
  *((_BYTE *)this + 2337) = 1;
}
