/*
 * XREFs of ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019CB74
 * Callers:
 *     ??_EMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019CCF0 (--_EMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800BA4EC (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAXXZ @ 0x1801A0378 (-_Tidy@-$vector@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1801A0448 (-clear@-$list@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UMini.c)
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::~MiniSlot(Microsoft::Diagnostics::MiniSlot *this)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  void *v6; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::TraceSlot'};
  v2 = (_QWORD *)((char *)this + 680);
  *((_QWORD *)this + 85) = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    xmmword_180344F40,
    (Microsoft::Diagnostics::MiniSlot *)((char *)this + 680));
  std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Tidy((char *)this + 984);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::MiniSlot *)((char *)this + 760),
    v3,
    v4,
    v5);
  v6 = (void *)*((_QWORD *)this + 89);
  if ( v6 )
  {
    std::_Deallocate<16,0>(
      v6,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 91) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 89) = 0LL;
    *((_QWORD *)this + 90) = 0LL;
    *((_QWORD *)this + 91) = 0LL;
  }
  std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>::clear((char *)this + 696);
  std::_Deallocate<16,0>(*((void **)this + 87), (const struct std::nothrow_t *)0x60);
  *v2 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this);
}
