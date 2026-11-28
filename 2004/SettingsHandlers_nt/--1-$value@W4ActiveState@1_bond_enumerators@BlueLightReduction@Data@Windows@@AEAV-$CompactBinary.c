/*
 * XREFs of ??1?$value@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18005AD34
 * Callers:
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$2 @ 0x18024262F (_bond--Deserialize_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_18024262F.c)
 * Callees:
 *     ??$Skip@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18005B578 (--$Skip@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V-$CompactBinaryReader.c)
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
