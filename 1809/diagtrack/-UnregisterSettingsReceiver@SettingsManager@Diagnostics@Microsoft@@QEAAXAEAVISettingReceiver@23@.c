/*
 * XREFs of ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800BA4EC
 * Callers:
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B140 (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1OsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004756C (--1OsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006CC44 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1SchemaRequestManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073058 (--1SchemaRequestManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180089220 (--1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009E894 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C4820 (--1-$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C4A58 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C4B74 (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C7328 (--1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18010C934 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019CB74 (--1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18020670C (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::ISettingReceiver *a2)
{
  void **v4; // rax
  struct Microsoft::Diagnostics::ISettingReceiver **i; // rcx
  int v6; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 80));
  v4 = (void **)*((_QWORD *)this + 2);
  for ( i = (struct Microsoft::Diagnostics::ISettingReceiver **)*v4;
        i != (struct Microsoft::Diagnostics::ISettingReceiver **)v4 && i[2] != a2;
        i = (struct Microsoft::Diagnostics::ISettingReceiver **)*i )
  {
    ;
  }
  *(_QWORD *)i[1] = *i;
  *((_QWORD *)*i + 1) = i[1];
  --*((_QWORD *)this + 3);
  std::_Deallocate<16,0>(i, (const struct std::nothrow_t *)0x18);
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
