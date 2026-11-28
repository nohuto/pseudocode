/*
 * XREFs of ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008A634
 * Callers:
 *     ??_ESystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18008BB30 (--_ESystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x180031320 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x18004C880 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@@Z @ 0x18008E668 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocat_ea_18008E668.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800A8408 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::~SystemStateManager(void **this)
{
  _TP_TIMER *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  Concurrency::details::_RefCounter *v5; // rcx
  Concurrency::details::_RefCounter *v6; // rcx
  Concurrency::details::_RefCounter *v7; // rcx
  Concurrency::details::_RefCounter *v8; // rcx
  Concurrency::details::_RefCounter *v9; // rcx
  Concurrency::details::_RefCounter *v10; // rcx
  Concurrency::details::_RefCounter *v11; // rcx
  Concurrency::details::_RefCounter *v12; // rcx
  void (__fastcall ***v13)(_QWORD, __int64); // rcx
  _TP_TIMER *v14; // rcx
  void *v15; // rcx
  char *v16; // rdi
  _QWORD *v17; // rbx

  *this = &Microsoft::Diagnostics::SystemStateManager::`vftable';
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    xmmword_180381230,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  v2 = (_TP_TIMER *)this[95];
  if ( v2 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
  v3 = this[94];
  if ( v3 )
    PowerSettingUnregisterNotification(v3);
  v4 = this[93];
  if ( v4 )
    PowerSettingUnregisterNotification(v4);
  v5 = (Concurrency::details::_RefCounter *)this[92];
  if ( v5 )
    Concurrency::details::_RefCounter::_Destroy(v5);
  v6 = (Concurrency::details::_RefCounter *)this[91];
  if ( v6 )
    Concurrency::details::_RefCounter::_Destroy(v6);
  v7 = (Concurrency::details::_RefCounter *)this[90];
  if ( v7 )
    Concurrency::details::_RefCounter::_Destroy(v7);
  v8 = (Concurrency::details::_RefCounter *)this[89];
  if ( v8 )
    Concurrency::details::_RefCounter::_Destroy(v8);
  v9 = (Concurrency::details::_RefCounter *)this[88];
  if ( v9 )
    Concurrency::details::_RefCounter::_Destroy(v9);
  v10 = (Concurrency::details::_RefCounter *)this[87];
  if ( v10 )
    Concurrency::details::_RefCounter::_Destroy(v10);
  v11 = (Concurrency::details::_RefCounter *)this[86];
  if ( v11 )
    Concurrency::details::_RefCounter::_Destroy(v11);
  v12 = (Concurrency::details::_RefCounter *)this[85];
  if ( v12 )
    Concurrency::details::_RefCounter::_Destroy(v12);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)(this + 57));
  std::wstring::_Tidy_deallocate((__int64)(this + 52));
  v13 = (void (__fastcall ***)(_QWORD, __int64))this[51];
  if ( v13 )
    (**v13)(v13, 1LL);
  std::wstring::_Tidy_deallocate((__int64)(this + 47));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 37));
  v14 = (_TP_TIMER *)this[26];
  if ( v14 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v14);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 16));
  v15 = this[13];
  if ( v15 )
  {
    std::_Deallocate<16,0>(v15, 48 * (((_BYTE *)this[15] - (_BYTE *)v15) / 48));
    this[13] = 0LL;
    this[14] = 0LL;
    this[15] = 0LL;
  }
  v16 = (char *)(this + 11);
  v17 = this[11];
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<void>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::_Erase(
    this + 11,
    v17[1]);
  *(_QWORD *)(*(_QWORD *)v16 + 8LL) = v17;
  **(_QWORD **)v16 = v17;
  *(_QWORD *)(*(_QWORD *)v16 + 16LL) = v17;
  this[12] = 0LL;
  std::_Deallocate<16,0>(this[11], 0x48uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
  *this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
