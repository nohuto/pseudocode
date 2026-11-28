/*
 * XREFs of ??$_Variant_visit_raw_dispatch@V?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@U?$_Variant_move_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@$0A@@std@@YAX$$QEAV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@$$QEAU?$_Variant_move_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@@Z @ 0x18017C2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Variant_visit_raw_dispatch<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>,std::_Variant_move_assign_visitor<std::wstring,__int64,unsigned __int64,double>,0>(
        __int64 a1,
        _OWORD **a2)
{
  return std::wstring::operator=(*a2, a1);
}
