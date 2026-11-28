/*
 * XREFs of ??_GCDisplayLanguageLocalData@@QEAAPEAXI@Z @ 0x18010F8A8
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCDisplayLanguageLocalData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010ECCC (-Release@-$CTSmartObj@PEAVCDisplayLanguageLocalData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164AA4 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180228EF4 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ?_Tidy@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAXXZ @ 0x180229DC4 (-_Tidy@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAXXZ.c)
 */

CDisplayLanguageLocalData *__fastcall CDisplayLanguageLocalData::`scalar deleting destructor'(
        CDisplayLanguageLocalData *this)
{
  std::vector<BASELANGUAGETYPE>::_Tidy((char *)this + 32);
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)this);
  operator delete(this);
  return this;
}
