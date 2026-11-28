/*
 * XREFs of ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x180177748
 * Callers:
 *     _Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState_::_1_::dtor$0 @ 0x1801776EC (_Microsoft--Diagnostics--FilterFunction--DeferredWorkState--DeferredWorkState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::dtor$1 @ 0x1801782A7 (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--dtor$1.c)
 *     _std::vector_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__std::allocator_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double_____::_Emplace_reallocate_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__const_&__::_1_::dtor$17 @ 0x18017ACE0 (_std--vector_std--variant_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch.c)
 *     _Microsoft::Diagnostics::FilterAssign::Evaluate_::_1_::dtor$2 @ 0x1801806C7 (_Microsoft--Diagnostics--FilterAssign--Evaluate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FilterFunction::Evaluate_::_1_::dtor$1 @ 0x180180C1D (_Microsoft--Diagnostics--FilterFunction--Evaluate_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FilterFunction::Evaluate_::_1_::dtor$35 @ 0x180180C29 (_Microsoft--Diagnostics--FilterFunction--Evaluate_--_1_--dtor$35.c)
 *     _Microsoft::Diagnostics::FilterOperator::Evaluate_::_1_::dtor$2 @ 0x180181DA8 (_Microsoft--Diagnostics--FilterOperator--Evaluate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FilterOperator::Evaluate_::_1_::dtor$3 @ 0x180181DB4 (_Microsoft--Diagnostics--FilterOperator--Evaluate_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>(
        __int64 a1)
{
  return std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(a1);
}
