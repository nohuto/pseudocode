/*
 * XREFs of ??1?$vector@GV?$allocator@G@std@@@std@@QEAA@XZ @ 0x18008F100
 * Callers:
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$5 @ 0x18001D70A (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Utils::Registry::SetMultiSz_::_1_::dtor$3 @ 0x18009C45F (_Microsoft--Diagnostics--Utils--Registry--SetMultiSz_--_1_--dtor$3.c)
 *     _std::_Regex_traits_unsigned_short_::transform_primary_unsigned_short_const_____ptr64__::_1_::dtor$1 @ 0x18012F4AB (_std--_Regex_traits_unsigned_short_--transform_primary_unsigned_short_const_____ptr_ea_18012F4AB.c)
 *     _std::_Regex_traits_unsigned_short_::transform_primary_std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor$1 @ 0x18012F5D8 (_std--_Regex_traits_unsigned_short_--transform_primary_std--_String_iterator_std--__ea_18012F5D8.c)
 *     _Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor$0 @ 0x1801EEB7D (_Microsoft--Diagnostics--Utils--String--AddEnvironmentVariableToBlock_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<unsigned short>::~vector<unsigned short>(__int64 a1)
{
  return std::vector<unsigned short>::_Tidy(a1);
}
