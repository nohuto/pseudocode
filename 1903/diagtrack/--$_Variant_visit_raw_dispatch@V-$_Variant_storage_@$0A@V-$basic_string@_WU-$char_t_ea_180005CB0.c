/*
 * XREFs of ??$_Variant_visit_raw_dispatch@V?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@U?$_Variant_move_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@$02@std@@YAX$$QEAV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@$$QEAU?$_Variant_move_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@@Z @ 0x180005CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Variant_visit_raw_dispatch<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>,std::_Variant_move_assign_visitor<std::wstring,__int64,unsigned __int64,double>,3>(
        __int64 *a1,
        __int64 **a2)
{
  __int64 result; // rax

  result = *a1;
  **a2 = *a1;
  return result;
}
