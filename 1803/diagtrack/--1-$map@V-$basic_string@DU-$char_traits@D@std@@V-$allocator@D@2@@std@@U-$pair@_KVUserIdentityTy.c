/*
 * XREFs of ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18003D110
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$0 @ 0x180046946 (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$0_0 @ 0x18005E1E5 (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$0_0.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801A7824 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U-$.c)
 */

void __fastcall std::map<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>::~map<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>(
        char **a1)
{
  std::_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<std::string>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::clear();
  std::_Deallocate(*a1, 1uLL, 0x50uLL);
}
