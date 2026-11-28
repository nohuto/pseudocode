/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18009914C
 * Callers:
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180098F7C (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAA@XZ @ 0x18014D670 (--1-$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-$less@UProviderPackedK.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18022708C (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@@Z @ 0x1800992D0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@VDataModelType@Diagnostics@Microso.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::~_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>(
        _QWORD *a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *>>>(
    a1,
    a1,
    *(_QWORD *)(*a1 + 8LL));
  return std::_Deallocate<16,0>(*a1, 56LL);
}
