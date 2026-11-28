/*
 * XREFs of ??1?$_Variant_destroy_layer_@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@QEAA@XZ @ 0x18012B088
 * Callers:
 *     _Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState_::_1_::dtor$0 @ 0x18012AF42 (_Microsoft--Diagnostics--FilterFunction--DeferredWorkState--DeferredWorkState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::dtor$1 @ 0x18012B9EA (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--dtor$1.c)
 *     _std::_Default_allocator_traits_std::allocator_std::variant_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______int64_unsigned___int64_double_____::construct_std::variant_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______int64_unsigned___int64_double__std::variant_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______int64_unsigned___int64_double__const_&___ptr64__::_1_::dtor$6 @ 0x18012EE36 (_std--_Default_allocator_traits_std--allocator_std--variant_std--basic_string_unsig_ea_18012EE36.c)
 *     _Microsoft::Diagnostics::FilterAssign::Evaluate_::_1_::dtor$2 @ 0x180131EB4 (_Microsoft--Diagnostics--FilterAssign--Evaluate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FilterFunction::Evaluate_::_1_::dtor$1 @ 0x180132180 (_Microsoft--Diagnostics--FilterFunction--Evaluate_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FilterOperator::Evaluate_::_1_::dtor$2 @ 0x18013315A (_Microsoft--Diagnostics--FilterOperator--Evaluate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FilterOperator::Evaluate_::_1_::dtor$3 @ 0x180133166 (_Microsoft--Diagnostics--FilterOperator--Evaluate_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>(
        __int64 a1)
{
  return std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(a1);
}
