/*
 * XREFs of ??$_Variant_visit_raw_dispatch@AEBV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@U?$_Variant_same_copy_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@$0A@@std@@YAXAEBV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@$$QEAU?$_Variant_same_copy_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@@Z @ 0x18017BE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char *__fastcall std::_Variant_visit_raw_dispatch<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double> const &,std::_Variant_same_copy_assign_visitor<std::wstring,__int64,unsigned __int64,double>,0>(
        unsigned __int64 *a1,
        char **a2)
{
  return std::wstring::operator=(*a2, a1);
}
