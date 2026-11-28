/*
 * XREFs of ??1SchemaRequestManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073058
 * Callers:
 *     ??_ESchemaRequestManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180073200 (--_ESchemaRequestManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18007577C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_18007577C.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800757C0 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800BA4EC (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C4A58 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SchemaRequestManager::~SchemaRequestManager(void **this)
{
  char v2; // [rsp+40h] [rbp+8h] BYREF

  *this = &Microsoft::Diagnostics::SchemaRequestManager::`vftable';
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    xmmword_180344F40,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring const,LessGuid,std::allocator<std::pair<_GUID const,std::wstring const>>,0>>::erase(
    this + 53,
    &v2,
    *(_QWORD *)this[53]);
  std::_Deallocate<16,0>(this[53], (const struct std::nothrow_t *)0x50);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 43));
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((struct Microsoft::Diagnostics::ISettingReceiver *)(this + 13));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 3));
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>,std::less<void>,std::allocator<std::pair<std::wstring const,std::vector<Microsoft::Diagnostics::SignatureRequest>>>,0>>::clear(this + 1);
  std::_Deallocate<16,0>(this[1], (const struct std::nothrow_t *)0x58);
  *this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
