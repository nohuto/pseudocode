/*
 * XREFs of ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180154A70
 * Callers:
 *     ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015939C (--1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180196E34 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AFBA8 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DB7AC (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GScenariosSqliteTable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801F0DB0 (--_GScenariosSqliteTable@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180204900 (--_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x180206448 (--1DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$17 @ 0x1802BAD8B (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$14 @ 0x1802BBF59 (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$13 @ 0x1802BEA0F (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$14 @ 0x1802BEA28 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$4 @ 0x1802C012E (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@std@@@?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800FF208 (--$_Freenode@V-$allocator@U-$_List_node@V-$function@$$A6AXXZ@std@@PEAX@std@@@std@@@-$_List_node@.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180154AE0 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180154B54 (--1-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadPoolW.c)
 */

void __fastcall Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(char **this)
{
  __int64 v2; // rcx
  char *v3; // rdx
  char *v4; // rdx
  char *v5; // rbx

  Microsoft::Diagnostics::TpSerialWork::Close((Microsoft::Diagnostics::TpSerialWork *)this);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>(this + 13);
  v3 = this[10];
  **((_QWORD **)v3 + 1) = 0LL;
  v4 = *(char **)v3;
  if ( v4 )
  {
    do
    {
      v5 = *(char **)v4;
      std::_List_node<std::function<void (void)>,void *>::_Freenode<std::allocator<std::_List_node<std::function<void (void)>,void *>>>(
        v2,
        v4);
      v4 = v5;
    }
    while ( v5 );
  }
  std::_Deallocate<16,0>(this[10], (const struct std::nothrow_t *)0x50);
  _Mtx_destroy_in_situ((_Mtx_t)this);
}
