/*
 * XREFs of ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014C2BC
 * Callers:
 *     ??_EMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18014C4D0 (--_EMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18009D024 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@.c)
 *     ?_Tidy@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXXZ @ 0x18014EC88 (-_Tidy@-$vector@V-$tuple@_NV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@st.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18014ED48 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMiniSlo.c)
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::~MiniSlot(Microsoft::Diagnostics::MiniSlot *this)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  char *v6; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::TraceSlot'};
  v2 = (_QWORD *)((char *)this + 560);
  *((_QWORD *)this + 70) = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    xmmword_1802D67E0,
    (Microsoft::Diagnostics::MiniSlot *)((char *)this + 560));
  std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Tidy((char *)this + 864);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::MiniSlot *)((char *)this + 640),
    v3,
    v4,
    v5);
  v6 = (char *)*((_QWORD *)this + 74);
  if ( v6 )
  {
    std::_Deallocate(v6, (__int64)(*((_QWORD *)this + 76) - (_QWORD)v6) >> 3, 8uLL);
    *((_QWORD *)this + 74) = 0LL;
    *((_QWORD *)this + 75) = 0LL;
    *((_QWORD *)this + 76) = 0LL;
  }
  std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>::clear((char *)this + 576);
  std::_Deallocate(*((char **)this + 72), 1uLL, 0x60uLL);
  *v2 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this);
}
