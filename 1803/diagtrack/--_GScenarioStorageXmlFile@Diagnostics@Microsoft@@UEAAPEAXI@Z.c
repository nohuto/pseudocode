/*
 * XREFs of ??_GScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180103B70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180106380 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180106380.c)
 */

char **__fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::`scalar deleting destructor'(char **this, char a2)
{
  std::_Tree<std::_Tmap_traits<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::map<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>>>>,0>>::clear(this + 11);
  std::_Deallocate(this[11], 1uLL, 0x50uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
  *this = (char *)&Microsoft::Diagnostics::IScenarioStorage::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
