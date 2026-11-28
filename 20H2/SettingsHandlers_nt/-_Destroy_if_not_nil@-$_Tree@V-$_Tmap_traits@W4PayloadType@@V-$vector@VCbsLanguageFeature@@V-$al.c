/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@@Z @ 0x1800DCDB4
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@1@1@Z @ 0x1800DD17C (--$_Insert_at@AEAU-$pair@$$CBW4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLang.c)
 *     _std::_Tree_std::_Tmap_traits_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::less_enum_PayloadType__std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature________0___::_Insert_hint_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature______&_std::_Tree_node_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature______void_______::_1_::catch$0 @ 0x18024CCF3 (_std--_Tree_std--_Tmap_traits_enum_PayloadType_std--vector_CbsLanguageFeature_std--allocator_Cbs.c)
 *     _std::_Tree_std::_Tmap_traits_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::less_enum_PayloadType__std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature________0___::_Insert_nohint_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature______&_std::_Tree_node_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature______void_______::_1_::catch$1 @ 0x18024CD1C (_std--_Tree_std--_Tmap_traits_enum_PayloadType_std--vector_CbsLanguageFeature_std--_ea_18024CD1C.c)
 * Callees:
 *     ?_Destroy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVCbsLanguageFeature@@0@Z @ 0x1800D3E64 (-_Destroy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVC.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rdx

  v3 = *(_QWORD **)(a2 + 40);
  if ( v3 )
  {
    std::vector<CbsLanguageFeature>::_Destroy(a1, v3, *(_QWORD **)(a2 + 48));
    operator delete(*(void **)(a2 + 40));
    *(_QWORD *)(a2 + 40) = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  operator delete((void *)a2);
}
