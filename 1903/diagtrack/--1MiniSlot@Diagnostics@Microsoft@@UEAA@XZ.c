/*
 * XREFs of ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A50B0
 * Callers:
 *     ??_EMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A5220 (--_EMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800A8408 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAXXZ @ 0x1801A87EC (-_Tidy@-$vector@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1801A88BC (-clear@-$list@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UMini.c)
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::~MiniSlot(Microsoft::Diagnostics::MiniSlot *this)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  void *v6; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::TraceSlot'};
  v2 = (_QWORD *)((char *)this + 856);
  *((_QWORD *)this + 107) = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    xmmword_180381230,
    (Microsoft::Diagnostics::MiniSlot *)((char *)this + 856));
  std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Tidy((char *)this + 1160);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::MiniSlot *)((char *)this + 936),
    v3,
    v4,
    v5);
  v6 = (void *)*((_QWORD *)this + 111);
  if ( v6 )
  {
    std::_Deallocate<16,0>(v6, (*((_QWORD *)this + 113) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 111) = 0LL;
    *((_QWORD *)this + 112) = 0LL;
    *((_QWORD *)this + 113) = 0LL;
  }
  std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>::clear((char *)this + 872);
  std::_Deallocate<16,0>(*((void **)this + 109), 0x60uLL);
  *v2 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this);
}
