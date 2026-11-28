/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180225140
 * Callers:
 *     _Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_initializer_for___name_to_value_ChangeSource___::_1_::dtor$24 @ 0x18025C655 (_Windows--Data--BlueLightReduction--_bond_enumerators--ChangeSource--_dynamic_initi_ea_18025C655.c)
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_atexit_destructor_for___name_to_value_ChangeSource__ @ 0x180260090 (Windows--Data--BlueLightReduction--_bond_enumerators--ChangeSource--_dynamic_atexit_destructor_f.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@2@@Z @ 0x1802253B0 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>,0>>::~_Tree<std::_Tmap_traits<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>,0>>(
        __int64 a1)
{
  __int64 v1; // rax
  __int64 *v2; // rbx
  __int64 *v3; // rdi

  v1 = Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource;
  v2 = *(__int64 **)(Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource + 8);
  v3 = v2;
  if ( !*((_BYTE *)v2 + 25) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>,0>>::_Erase(
        a1,
        v3[2]);
      v3 = (__int64 *)*v3;
      if ( (unsigned __int64)v2[7] >= 0x10 )
        operator delete((void *)v2[4]);
      v2[6] = 0LL;
      v2[7] = 15LL;
      *((_BYTE *)v2 + 32) = 0;
      operator delete(v2);
      v2 = v3;
    }
    while ( !*((_BYTE *)v3 + 25) );
    v1 = Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource;
  }
  *(_QWORD *)(v1 + 8) = v1;
  *(_QWORD *)Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource = Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource;
  *(_QWORD *)(Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource + 16) = Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource;
  qword_1803A6EF0 = 0LL;
  operator delete((void *)Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource);
}
