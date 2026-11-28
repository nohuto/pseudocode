/*
 * XREFs of ??1?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18028EAF8
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$10 @ 0x180288143 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_180288143.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1802883B8 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_1802883B8.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x180288EFF (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--Co_ea_180288EFF.c)
 * Callees:
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18028A090 (--$Skip@FV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<short,bond::CompactBinaryReader<bond::InputBuffer>>(this->m_input, a2);
}
