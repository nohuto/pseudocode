/*
 * XREFs of ??1?$value@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800D5724
 * Callers:
 *     ??$BasicTypeField@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18002D938 (--$BasicTypeField@V-$To@UScheduleTime@BlueLightReduction@Data@Windows@@V-$RequiredFieldValiadato.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18002DBB4 (--$BasicTypeField@V-$To@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Win.c)
 *     _bond::detail::BasicTypeField_bond::To_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState______bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x18002DF6B (_bond--detail--BasicTypeField_bond--To_wil--cloud_store_data_Windows--Data--BlueLig_ea_18002DF6B.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18002DFC8 (--$BasicTypeField@V-$To@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V-$.c)
 * Callees:
 *     ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800D47A8 (--$Skip@EV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  return result;
}
