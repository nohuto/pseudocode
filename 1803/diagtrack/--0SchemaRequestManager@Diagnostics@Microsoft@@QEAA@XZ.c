/*
 * XREFs of ??0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006D67C
 * Callers:
 *     ??$make_unique@VSchemaRequestManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSchemaRequestManager@Diagnostics@Microsoft@@U?$default_delete@VSchemaRequestManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180070A44 (--$make_unique@VSchemaRequestManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSche.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Expire@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006DCF4 (-Expire@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18006DF10 (-Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UpdateRequestListFromOneSettings@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006F05C (-UpdateRequestListFromOneSettings@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18009BAA8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A6698 (-CreateOneSettingsConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180105F48 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@_ea_180105F48.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@2@XZ @ 0x1801A7090 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::SchemaRequestManager *__fastcall Microsoft::Diagnostics::SchemaRequestManager::SchemaRequestManager(
        Microsoft::Diagnostics::SchemaRequestManager *this)
{
  char *v2; // rax
  __int64 v3; // r9
  __int64 v4; // rcx
  char v6[48]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::SchemaRequestManager::`vftable';
  v7 = (__int64)this + 8;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_Buyheadnode(this);
  _Mtx_init_in_situ((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 24), 258);
  v7 = 4320LL;
  v2 = std::wstring::wstring(v6, L"SchemaGenTimeout");
  LOBYTE(v3) = 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
    (char *)this + 104,
    &v7,
    v2,
    v3,
    -2LL);
  _Mtx_init_in_situ((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 344), 258);
  v7 = (__int64)this + 424;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 53) = std::_Tree_comp_alloc<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<std::string>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Buyheadnode(v4);
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_1802D67E0, this);
  Microsoft::Diagnostics::SchemaRequestManager::Load(this);
  Microsoft::Diagnostics::SchemaRequestManager::Expire(this);
  Microsoft::Diagnostics::SchemaRequestManager::UpdateRequestListFromOneSettings(this);
  return this;
}
