/*
 * XREFs of ??1?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAA@XZ @ 0x1801B3ED0
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$22 @ 0x1801B3B42 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$22.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x1801BBEA4 (-clear@-$_Tree@V-$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-.c)
 */

void __fastcall std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::~map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::clear();
  std::_Deallocate<16,0>(*a1, 0x38uLL);
}
