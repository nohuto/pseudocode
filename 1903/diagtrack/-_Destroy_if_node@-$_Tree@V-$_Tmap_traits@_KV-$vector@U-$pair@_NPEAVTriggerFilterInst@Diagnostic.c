/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x180120500
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@1@AEAU?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@1@1@Z @ 0x18011E010 (--$_Insert_at@AEAU-$pair@$$CB_KV-$vector@U-$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned___int64_std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst________std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____________0___::_Insert_hint_std::pair_unsigned___int64_const__std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst__________&_std::_Tree_node_std::pair_unsigned___int64_const__std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst__________void_______::_1_::catch$41 @ 0x18011E837 (_std--_Tree_std--_Tmap_traits_unsigned___int64_std--vector_std--pair_bool_Microsoft--Diagnostics.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned___int64_std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst________std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____________0___::_Insert_nohint_std::pair_unsigned___int64_const__std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst__________&_std::_Tree_node_std::pair_unsigned___int64_const__std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst__________void_______::_1_::catch$46 @ 0x18011ED91 (_std--_Tree_std--_Tmap_traits_unsigned___int64_std--vector_std--pair_bool_Microsoft_ea_18011ED91.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>>,0>>::_Destroy_if_node(
        __int64 a1,
        _QWORD *a2)
{
  void *v2; // rcx

  v2 = (void *)a2[5];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (a2[7] - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL);
    a2[5] = 0LL;
    a2[6] = 0LL;
    a2[7] = 0LL;
  }
  std::_Deallocate<16,0>(a2, 0x40uLL);
}
