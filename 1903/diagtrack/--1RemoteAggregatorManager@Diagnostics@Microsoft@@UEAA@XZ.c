/*
 * XREFs of ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F4228
 * Callers:
 *     ??_GRemoteAggregatorManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F43A0 (--_GRemoteAggregatorManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x180031320 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x180050FE0 (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007312C (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800BA428 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800BA428.c)
 *     ?_Tidy@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800F70C4 (-_Tidy@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostic.c)
 *     ??1UtcWrapperBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E22E0 (--1UtcWrapperBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::~RemoteAggregatorManager(__int64 **this)
{
  void **v1; // rbx
  _TP_TIMER *v3; // rcx
  _TP_TIMER *v4; // rcx
  void *v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  _TP_WAIT *v8; // rcx
  __int64 *v9; // rcx
  wil::details *v10; // rcx
  wil::details *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)(this + 217);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::erase(
    this + 217,
    &v21,
    *this[217],
    this[217]);
  std::_Deallocate<16,0>(*v1, 0x50uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 207));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 190));
  std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Tidy(this + 186);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 175));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 163));
  v3 = (_TP_TIMER *)this[161];
  if ( v3 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v3);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 150));
  v4 = (_TP_TIMER *)this[149];
  if ( v4 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v4);
  Microsoft::Diagnostics::UtcWrapperBase::~UtcWrapperBase((Microsoft::Diagnostics::UtcWrapperBase *)(this + 147));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::TpSerialWork *)(this + 133));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::TpSerialWork *)(this + 119));
  v8 = (_TP_WAIT *)this[118];
  if ( v8 )
    wil::details::DestroyThreadPoolWait<0>::Destroy(v8);
  v9 = this[117];
  if ( (unsigned __int64)v9 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  v10 = (wil::details *)this[116];
  if ( v10 )
    wil::details::CloseHandle(v10, v5);
  v11 = (wil::details *)this[115];
  if ( v11 )
    wil::details::CloseHandle(v11, v5);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 86),
    (__int64)v5,
    v6,
    v7);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 58),
    v12,
    v13,
    v14);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 30),
    v15,
    v16,
    v17);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 2),
    v18,
    v19,
    v20);
  this[1] = (__int64 *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *this = (__int64 *)&Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
