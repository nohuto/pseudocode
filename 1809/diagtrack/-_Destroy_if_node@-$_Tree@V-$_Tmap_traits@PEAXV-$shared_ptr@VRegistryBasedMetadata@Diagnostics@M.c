/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x1800CD3E4
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x1800CABB4 (--$_Insert_at@AEAU-$pair@QEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAU-$_.c)
 *     _std::_Tree_std::_Tmap_traits_void_____ptr64_std::shared_ptr_Microsoft::Diagnostics::RegistryBasedMetadata__std::less_void_____ptr64__std::allocator_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::RegistryBasedMetadata______0___::_Insert_hint_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::RegistryBasedMetadata____&___ptr64_std::_Tree_node_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::RegistryBasedMetadata____void_____ptr64______ptr64__::_1_::catch$75 @ 0x1800CAF3A (_std--_Tree_std--_Tmap_traits_void_____ptr64_std--shared_ptr_Microsoft--Diagnostics--RegistryBas.c)
 *     _std::_Tree_std::_Tmap_traits_void_____ptr64_std::shared_ptr_Microsoft::Diagnostics::IoRequest__std::less_void_____ptr64__std::allocator_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::IoRequest______0___::_Insert_nohint_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::IoRequest____&___ptr64_std::_Tree_node_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::IoRequest____void_____ptr64______ptr64__::_1_::catch$31 @ 0x1800CB48D (_std--_Tree_std--_Tmap_traits_void_____ptr64_std--shared_ptr_Microsoft--Diagnostics--IoRequest__.c)
 *     _std::_Tree_std::_Tmap_traits___int64_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst__std::less___int64__std::allocator_std::pair___int64_const__std::shared_ptr_Microsoft::Diagnostics::ITriggerInst______0___::_Insert_nohint_std::pair___int64_const__std::shared_ptr_Microsoft::Diagnostics::ITriggerInst____&___ptr64_std::_Tree_node_std::pair___int64_const__std::shared_ptr_Microsoft::Diagnostics::ITriggerInst____void_____ptr64______ptr64__::_1_::catch$31 @ 0x1800EF869 (_std--_Tree_std--_Tmap_traits___int64_std--shared_ptr_Microsoft--Diagnostics--ITriggerInst__std-.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Destroy_if_node(
        __int64 a1,
        _QWORD *a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)a2[6];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)0x38);
}
