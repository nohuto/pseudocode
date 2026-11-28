/*
 * XREFs of ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180216D30
 * Callers:
 *     _std::_Uninit_copy_bond::FieldDef___bond::FieldDef___std::allocator_bond::FieldDef____::_1_::dtor$4 @ 0x18025727B (_std--_Uninit_copy_bond--FieldDef___bond--FieldDef___std--allocator_bond--FieldDef__ea_18025727B.c)
 *     _Windows::Data::Input::RadialControllerTool::Schema::GetMetadata_::_1_::dtor$0 @ 0x1802582D0 (_Windows--Data--Input--RadialControllerTool--Schema--GetMetadata_--_1_--dtor$0.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$3 @ 0x180258318 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$3.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@@Z @ 0x180217764 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V1.c)
 */

void __fastcall std::map<std::string,std::string>::~map<std::string,std::string>(void **a1)
{
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Erase(
    a1,
    *((_QWORD *)*a1 + 1));
  *((_QWORD *)*a1 + 1) = *a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 2) = *a1;
  a1[1] = 0LL;
  operator delete(*a1);
}
