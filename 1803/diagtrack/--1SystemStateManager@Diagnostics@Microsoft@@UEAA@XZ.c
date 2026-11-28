/*
 * XREFs of ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800850C8
 * Callers:
 *     ??_ESystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180086330 (--_ESystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x180039904 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180050C10 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x180088D64 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180088D64.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18009D024 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@.c)
 *     ??1?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A5FE0 (--1-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::~SystemStateManager(char **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  _TP_TIMER *v5; // rcx
  char *v6; // rcx
  char *v7; // rcx
  Concurrency::details::_RefCounter *v8; // rcx
  Concurrency::details::_RefCounter *v9; // rcx
  Concurrency::details::_RefCounter *v10; // rcx
  Concurrency::details::_RefCounter *v11; // rcx
  Concurrency::details::_RefCounter *v12; // rcx
  Concurrency::details::_RefCounter *v13; // rcx
  Concurrency::details::_RefCounter *v14; // rcx
  Concurrency::details::_RefCounter *v15; // rcx
  _TP_TIMER *v16; // rcx
  char *v17; // rcx
  char v18; // [rsp+40h] [rbp+8h] BYREF

  *this = (char *)&Microsoft::Diagnostics::SystemStateManager::`vftable';
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    xmmword_1802D67E0,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  v5 = (_TP_TIMER *)this[176];
  if ( v5 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v5);
  v6 = this[175];
  if ( v6 )
    PowerSettingUnregisterNotification(v6);
  v7 = this[174];
  if ( v7 )
    PowerSettingUnregisterNotification(v7);
  v8 = (Concurrency::details::_RefCounter *)this[173];
  if ( v8 )
    Concurrency::details::_RefCounter::_Destroy(v8);
  v9 = (Concurrency::details::_RefCounter *)this[172];
  if ( v9 )
    Concurrency::details::_RefCounter::_Destroy(v9);
  v10 = (Concurrency::details::_RefCounter *)this[171];
  if ( v10 )
    Concurrency::details::_RefCounter::_Destroy(v10);
  v11 = (Concurrency::details::_RefCounter *)this[170];
  if ( v11 )
    Concurrency::details::_RefCounter::_Destroy(v11);
  v12 = (Concurrency::details::_RefCounter *)this[169];
  if ( v12 )
    Concurrency::details::_RefCounter::_Destroy(v12);
  v13 = (Concurrency::details::_RefCounter *)this[168];
  if ( v13 )
    Concurrency::details::_RefCounter::_Destroy(v13);
  v14 = (Concurrency::details::_RefCounter *)this[167];
  if ( v14 )
    Concurrency::details::_RefCounter::_Destroy(v14);
  v15 = (Concurrency::details::_RefCounter *)this[166];
  if ( v15 )
    Concurrency::details::_RefCounter::_Destroy(v15);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 138),
    v2,
    v3,
    v4);
  std::wstring::_Tidy_deallocate((__int64)(this + 133));
  std::wstring::_Tidy_deallocate((__int64)(this + 129));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)(this + 90));
  std::wstring::_Tidy_deallocate((__int64)(this + 86));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)(this + 47));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 37));
  v16 = (_TP_TIMER *)this[26];
  if ( v16 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v16);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 16));
  v17 = this[13];
  if ( v17 )
  {
    std::_Deallocate(v17, (this[15] - v17) / 48, 0x30uLL);
    this[13] = 0LL;
    this[14] = 0LL;
    this[15] = 0LL;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::erase(
    this + 11,
    &v18,
    *(_QWORD *)this[11]);
  std::_Deallocate(this[11], 1uLL, 0x48uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
  *this = (char *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
