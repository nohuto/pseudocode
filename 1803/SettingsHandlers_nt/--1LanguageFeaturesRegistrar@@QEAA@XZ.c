/*
 * XREFs of ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x18016B404
 * Callers:
 *     _std::swap_LanguageFeaturesRegistrar__::_1_::dtor$0 @ 0x18016B24F (_std--swap_LanguageFeaturesRegistrar__--_1_--dtor$0.c)
 *     __lambda_c2dd38705174c1b4551275bf110c720a_::operator()_::_1_::dtor$0 @ 0x18016B72E (__lambda_c2dd38705174c1b4551275bf110c720a_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18016D01C (-erase@-$_Tree@V-$_Tmap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 */

void __fastcall LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar(LanguageFeaturesRegistrar *this)
{
  void **v2; // rbx
  char v3; // [rsp+40h] [rbp+8h] BYREF

  v2 = (void **)((char *)this + 24);
  std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::erase(
    (char *)this + 24,
    &v3,
    **((_QWORD **)this + 3),
    *((_QWORD *)this + 3),
    -2LL);
  operator delete(*v2);
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)this);
}
