/*
 * XREFs of ??0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072D90
 * Callers:
 *     ??$make_unique@VSchemaRequestManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSchemaRequestManager@Diagnostics@Microsoft@@U?$default_delete@VSchemaRequestManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085674 (--$make_unique@VSchemaRequestManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSche.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@XZ @ 0x18005C15C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U-$pair@KV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?Expire@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180073574 (-Expire@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800737E8 (-Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UpdateRequestListFromOneSettings@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180074F80 (-UpdateRequestListFromOneSettings@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180075430 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B8AA0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C51AC (-CreateOneSettingsConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::SchemaRequestManager *__fastcall Microsoft::Diagnostics::SchemaRequestManager::SchemaRequestManager(
        Microsoft::Diagnostics::SchemaRequestManager *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::SchemaRequestManager::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_Buyheadnode(this);
  _Mtx_init_in_situ((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 24), 258);
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 104));
  _Mtx_init_in_situ((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 344), 258);
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 53) = std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Buyheadnode();
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_180344F40, this);
  Microsoft::Diagnostics::SchemaRequestManager::Load(this);
  Microsoft::Diagnostics::SchemaRequestManager::Expire(this);
  Microsoft::Diagnostics::SchemaRequestManager::UpdateRequestListFromOneSettings(this);
  return this;
}
