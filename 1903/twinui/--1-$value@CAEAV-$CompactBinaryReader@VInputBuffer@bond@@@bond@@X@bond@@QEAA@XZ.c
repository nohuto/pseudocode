/*
 * XREFs of ??1?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18028EAD0
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$9 @ 0x180288137 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerActions_bond--Requi.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1802883AC (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_1802883AC.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x180288EF3 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--CompactBinaryRe.c)
 * Callees:
 *     ??$Skip@CV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18028A010 (--$Skip@CV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<signed char,bond::CompactBinaryReader<bond::InputBuffer>>(this->m_input, a2);
}
