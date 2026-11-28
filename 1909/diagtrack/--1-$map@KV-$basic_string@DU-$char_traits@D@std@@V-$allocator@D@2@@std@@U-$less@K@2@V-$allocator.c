/*
 * XREFs of ??1?$map@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180068CBC
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::CreateLineNumberToBlameReasonMap_::_1_::dtor$0 @ 0x180069A50 (_Microsoft--Diagnostics--AsimovUploadWorkItem--CreateLineNumberToBlameReasonMap_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::LogRejectedEvents_::_1_::dtor$1 @ 0x18006C56F (_Microsoft--Diagnostics--AsimovUploadWorkItem--LogRejectedEvents_--_1_--dtor$1.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18006F344 (-clear@-$_Tree@V-$_Tmap_traits@KV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U-.c)
 */

void __fastcall std::map<unsigned long,std::string>::~map<unsigned long,std::string>(void **a1)
{
  std::_Tree<std::_Tmap_traits<unsigned long,std::string,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::string>>,0>>::clear();
  std::_Deallocate<16,0>(*a1, 0x48uLL);
}
