/*
 * XREFs of ??1?$value@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800594F4
 * Callers:
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$2 @ 0x180240CAD (_bond--Deserialize_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_180240CAD.c)
 * Callees:
 *     ??$Skip@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180059D38 (--$Skip@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V-$CompactBinaryReader.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,bond::CompactBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
