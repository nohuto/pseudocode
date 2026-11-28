/*
 * XREFs of ??1?$vector@_WV?$allocator@_W@std@@@std@@QEAA@XZ @ 0x1800A0FB8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetMultiSz_::_1_::dtor$3 @ 0x1800AEEFB (_Microsoft--Diagnostics--Utils--Registry--SetMultiSz_--_1_--dtor$3.c)
 *     _std::_Regex_traits_wchar_t_::transform_primary_wchar_t_const____::_1_::dtor$1 @ 0x18017C553 (_std--_Regex_traits_wchar_t_--transform_primary_wchar_t_const____--_1_--dtor$1.c)
 *     _std::_Regex_traits_wchar_t_::transform_primary_std::_String_iterator_std::_String_val_std::_Simple_types_wchar_t________::_1_::dtor$1 @ 0x18017C688 (_std--_Regex_traits_wchar_t_--transform_primary_std--_String_iterator_std--_String__ea_18017C688.c)
 *     _Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor$0 @ 0x180283804 (_Microsoft--Diagnostics--Utils--String--AddEnvironmentVariableToBlock_--_1_--dtor$0.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180283834 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$5 @ 0x180285FC4 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<wchar_t>::~vector<wchar_t>()
{
  return std::vector<wchar_t>::_Tidy();
}
