/*
 * XREFs of ??1?$vector@_WV?$allocator@_W@std@@@std@@QEAA@XZ @ 0x1800A93AC
 * Callers:
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$5 @ 0x18002BF99 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Utils::Registry::SetMultiSz_::_1_::dtor$3 @ 0x1800B9678 (_Microsoft--Diagnostics--Utils--Registry--SetMultiSz_--_1_--dtor$3.c)
 *     _std::_Regex_traits_wchar_t_::transform_primary_wchar_t_const_____ptr64__::_1_::dtor$1 @ 0x1801761B7 (_std--_Regex_traits_wchar_t_--transform_primary_wchar_t_const_____ptr64__--_1_--dtor$1.c)
 *     _std::_Regex_traits_wchar_t_::transform_primary_std::_String_iterator_std::_String_val_std::_Simple_types_wchar_t________::_1_::dtor$1 @ 0x1801762EC (_std--_Regex_traits_wchar_t_--transform_primary_std--_String_iterator_std--_String__ea_1801762EC.c)
 *     _Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor$0 @ 0x180259468 (_Microsoft--Diagnostics--Utils--String--AddEnvironmentVariableToBlock_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<wchar_t>::~vector<wchar_t>(__int64 a1)
{
  return std::vector<wchar_t>::_Tidy(a1);
}
