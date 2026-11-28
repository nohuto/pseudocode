/*
 * XREFs of ??1?$map@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x1800E90B8
 * Callers:
 *     _Microsoft::Diagnostics::UifApiManager::UifApiManager_::_1_::dtor$3 @ 0x1800E90A2 (_Microsoft--Diagnostics--UifApiManager--UifApiManager_--_1_--dtor$3.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800EAD6C (-erase@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allo_ea_1800EAD6C.c)
 */

void __fastcall std::map<std::wstring const,std::set<unsigned long>>::~map<std::wstring const,std::set<unsigned long>,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,std::set<unsigned long>>>>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring const,std::set<unsigned long>,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,std::set<unsigned long>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1);
  std::_Deallocate<16,0>(*a1, 0x50uLL);
}
