/*
 * XREFs of ??$_Variant_visit_raw_dispatch@AEBV?$_Variant_storage_@$0A@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@U?$_Variant_construct_visitor@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@2@$0A@@std@@YAXAEBV?$_Variant_storage_@$0A@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@0@$$QEAU?$_Variant_construct_visitor@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@0@@Z @ 0x18012EBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Variant_visit_raw_dispatch<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double> const &,std::_Variant_construct_visitor<std::wstring,__int64,unsigned __int64,double>,0>(
        __int64 a1,
        __int64 *a2)
{
  __int64 result; // rax

  std::wstring::wstring(*a2, a1);
  result = *a2;
  *(_BYTE *)(*a2 + 32) = 0;
  return result;
}
