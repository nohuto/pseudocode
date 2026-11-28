/*
 * XREFs of ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A4E50
 * Callers:
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018A160 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800A6698 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B1950 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x18018FA14 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??0?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801A4E20 (--0-$unordered_map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UMiniSlotTra.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::MiniSlot *__fastcall Microsoft::Diagnostics::MiniSlot::MiniSlot(
        Microsoft::Diagnostics::MiniSlot *this)
{
  __int128 v3; // [rsp+50h] [rbp-30h] BYREF
  __int128 v4; // [rsp+60h] [rbp-20h] BYREF
  __int128 v5; // [rsp+70h] [rbp-10h] BYREF
  int v6; // [rsp+98h] [rbp+18h] BYREF

  Microsoft::Diagnostics::TraceSlot::TraceSlot((__int64)this, 2u, 1, 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::TraceSlot'};
  *((_QWORD *)this + 107) = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  std::unordered_map<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>::unordered_map<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>((_QWORD *)this + 108);
  *((_DWORD *)this + 232) = 0;
  v6 = 0;
  *(_QWORD *)&v3 = L"MiniSlotEnabled";
  *((_QWORD *)&v3 + 1) = 15LL;
  v4 = *(_OWORD *)&off_18029E730;
  v5 = *(_OWORD *)&off_18029E720;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 936,
    &v6,
    &v5,
    &v4,
    &v3,
    0,
    1);
  *((_QWORD *)this + 145) = 0LL;
  *((_QWORD *)this + 146) = 0LL;
  *((_QWORD *)this + 147) = 0LL;
  *(_QWORD *)&v3 = L"Mini";
  *((_QWORD *)&v3 + 1) = 4LL;
  v5 = v3;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)xmmword_180381230,
    (const void **)&v5,
    (_QWORD *)this + 107);
  return this;
}
