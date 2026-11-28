/*
 * XREFs of ??1?$value@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18005B5D0
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState______bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x180242B06 (_bond--detail--BasicTypeField_bond--To_wil--cloud_store_data_Windows--Data--BlueLig_ea_180242B06.c)
 * Callees:
 *     ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18005BC34 (--$Skip@EV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
