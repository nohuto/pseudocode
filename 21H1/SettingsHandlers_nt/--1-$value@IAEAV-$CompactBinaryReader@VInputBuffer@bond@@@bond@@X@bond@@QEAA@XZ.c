/*
 * XREFs of ??1?$value@IAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180059DE0
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState______bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$3 @ 0x1802411A8 (_bond--detail--BasicTypeField_bond--To_wil--cloud_store_data_Windows--Data--BlueLig_ea_1802411A8.c)
 * Callees:
 *     ??$Skip@IV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18005A39C (--$Skip@IV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<unsigned int,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<unsigned int,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<unsigned int,bond::CompactBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
