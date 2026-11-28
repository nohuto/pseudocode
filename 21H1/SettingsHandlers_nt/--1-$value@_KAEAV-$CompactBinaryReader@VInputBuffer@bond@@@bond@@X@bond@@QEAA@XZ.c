/*
 * XREFs of ??1?$value@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180059E08
 * Callers:
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__3__bond::reflection::FieldTemplate_10_bond::reflection::optional_field_modifier_Windows::Data::BlueLightReduction::BlueLightReductionState_enum_Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource_4_&Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_source_metadata__boost::mpl::l_item_boost::mpl::long__2__bond::reflection::FieldTemplate_20_bond::reflection::optional_field_modifier_Windows::Data::BlueLightReduction::BlueLightReductionState_unsigned___int64_8_&Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata__boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_30_bond::reflection::optional_field_modifier_Windows::Data::BlueLightReduction::BlueLightReductionState_bool_16_&Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_isSupported_metadata__boost::mpl::l_end________bond::To_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState________::_1_::dtor$3 @ 0x18024113C (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-_--ReadFields_bo_ea_18024113C.c)
 *     _bond::detail::BasicTypeField_bond::To_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState______bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$4 @ 0x1802411BA (_bond--detail--BasicTypeField_bond--To_wil--cloud_store_data_Windows--Data--BlueLig_ea_1802411BA.c)
 * Callees:
 *     ??$Skip@_KV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18005A370 (--$Skip@_KV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
