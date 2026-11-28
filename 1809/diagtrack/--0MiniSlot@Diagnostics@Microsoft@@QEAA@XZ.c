/*
 * XREFs of ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019C934
 * Callers:
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801838E4 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B8AA0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800C52AC (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z @ 0x180188DF0 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z.c)
 *     ??0?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18019C904 (--0-$unordered_map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UMiniSlotTra.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::MiniSlot *__fastcall Microsoft::Diagnostics::MiniSlot::MiniSlot(
        Microsoft::Diagnostics::MiniSlot *this)
{
  __int64 v3[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v4; // [rsp+60h] [rbp-20h] BYREF
  __m128i v5; // [rsp+70h] [rbp-10h] BYREF
  int v6; // [rsp+98h] [rbp+18h] BYREF

  Microsoft::Diagnostics::TraceSlot::TraceSlot((__int64)this, 2u, 1, 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::TraceSlot'};
  *((_QWORD *)this + 85) = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  std::unordered_map<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>::unordered_map<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>((_QWORD *)this + 86);
  *((_DWORD *)this + 188) = 0;
  v6 = 0;
  v3[0] = (__int64)L"MiniSlotEnabled";
  v3[1] = 15LL;
  v4 = *(_OWORD *)&off_180271500;
  v5 = *(__m128i *)&off_18026EB80;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::MiniSlot *)((char *)this + 760),
    &v6,
    &v5,
    &v4,
    v3,
    0,
    1);
  *((_QWORD *)this + 123) = 0LL;
  *((_QWORD *)this + 124) = 0LL;
  *((_QWORD *)this + 125) = 0LL;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    xmmword_180344F40,
    (Microsoft::Diagnostics::MiniSlot *)((char *)this + 680));
  return this;
}
