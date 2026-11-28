/*
 * XREFs of _std::_Hash_std::_Umap_traits_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::_Uhash_compare_enum_PayloadType_std::hash_enum_PayloadType__std::equal_to_enum_PayloadType____std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature________0___::_Insert_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature______&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature______________::_1_::catch$0 @ 0x18004D4D4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ?_Make_iter@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180050E1C (-_Make_iter@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180050E40 (-erase@-$_Hash@V-$_Umap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::_Uhash_compare_enum_PayloadType_std::hash_enum_PayloadType__std::equal_to_enum_PayloadType____std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature________0___::_Insert_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature__________ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature______________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *iter; // rax

  iter = (_QWORD *)std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
                     a1,
                     a2 + 112,
                     *(_QWORD *)(a2 + 32));
  std::_Hash<std::_Umap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::erase(
    *(_QWORD *)(a2 + 96),
    a2 + 48,
    *iter);
  throw;
}
