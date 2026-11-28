/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x1800B9F84
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x1800B767C (--$_Insert_at@AEAU-$pair@QEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAU-$_.c)
 *     _std::_Tree_std::_Tmap_traits_void___std::shared_ptr_Microsoft::Diagnostics::RegistryBasedMetadata__std::less_void____std::allocator_std::pair_void___const_std::shared_ptr_Microsoft::Diagnostics::RegistryBasedMetadata______0___::_Insert_hint_std::pair_void___const_std::shared_ptr_Microsoft::Diagnostics::RegistryBasedMetadata____&_std::_Tree_node_std::pair_void___const_std::shared_ptr_Microsoft::Diagnostics::RegistryBasedMetadata____void_______::_1_::catch$41 @ 0x1800B7A0B (_std--_Tree_std--_Tmap_traits_void___std--shared_ptr_Microsoft--Diagnostics--RegistryBasedMetada.c)
 *     _std::_Tree_std::_Tmap_traits_void___std::shared_ptr_Microsoft::Diagnostics::IoRequest__std::less_void____std::allocator_std::pair_void___const_std::shared_ptr_Microsoft::Diagnostics::IoRequest______0___::_Insert_nohint_std::pair_void___const_std::shared_ptr_Microsoft::Diagnostics::IoRequest____&_std::_Tree_node_std::pair_void___const_std::shared_ptr_Microsoft::Diagnostics::IoRequest____void_______::_1_::catch$21 @ 0x1800B7F46 (_std--_Tree_std--_Tmap_traits_void___std--shared_ptr_Microsoft--Diagnostics--IoRequest__std--les.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned___int64_std::shared_ptr_Microsoft::Diagnostics::AgentTransport__std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::AgentTransport______0___::_Insert_nohint_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::AgentTransport____&_std::_Tree_node_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::AgentTransport____void_______::_1_::catch$21 @ 0x1800C2B72 (_std--_Tree_std--_Tmap_traits_unsigned___int64_std--shared_ptr_Microsoft--Diagnosti_ea_1800C2B72.c)
 *     _std::_Tree_std::_Tmap_traits___int64_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst__std::less___int64__std::allocator_std::pair___int64_const__std::shared_ptr_Microsoft::Diagnostics::ITriggerInst______0___::_Insert_nohint_std::pair___int64_const__std::shared_ptr_Microsoft::Diagnostics::ITriggerInst____&_std::_Tree_node_std::pair___int64_const__std::shared_ptr_Microsoft::Diagnostics::ITriggerInst____void_______::_1_::catch$21 @ 0x1800E4E32 (_std--_Tree_std--_Tmap_traits___int64_std--shared_ptr_Microsoft--Diagnostics--ITriggerInst__std-.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Destroy_if_node(
        __int64 a1,
        _QWORD *a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)a2[6];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Deallocate<16,0>(a2, 0x38uLL);
}
