/*
 * XREFs of ??1?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1801148E8
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_wil::cloud_store_data_Windows::Data::LunarCalendar__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::LunarCalendar______bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$9 @ 0x180111F5A (_bond--detail--BasicTypeField_bond--To_wil--cloud_store_data_Windows--Data--LunarCalendar__bond-.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1801F5A55 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerActions_bond--Requi.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1801F5E29 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_1801F5E29.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1801F6D77 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--CompactBinaryRe.c)
 * Callees:
 *     ??$Skip@CV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1801129F4 (--$Skip@CV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<signed char,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  return result;
}
