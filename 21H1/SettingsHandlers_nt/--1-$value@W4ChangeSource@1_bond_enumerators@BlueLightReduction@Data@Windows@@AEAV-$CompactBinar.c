/*
 * XREFs of ??1?$value@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180059EF8
 * Callers:
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__3__bond::reflection::FieldTemplate_10_bond::reflection::optional_field_modifier_Windows::Data::BlueLightReduction::BlueLightReductionState_enum_Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource_4_&Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_source_metadata__boost::mpl::l_item_boost::mpl::long__2__bond::reflection::FieldTemplate_20_bond::reflection::optional_field_modifier_Windows::Data::BlueLightReduction::BlueLightReductionState_unsigned___int64_8_&Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata__boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_30_bond::reflection::optional_field_modifier_Windows::Data::BlueLightReduction::BlueLightReductionState_bool_16_&Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_isSupported_metadata__boost::mpl::l_end________bond::To_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState________::_1_::dtor$0 @ 0x18024112A (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-_--ReadFields_boost--mpl--l_i.c)
 * Callees:
 *     ??$Skip@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18005A1B0 (--$Skip@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V-$CompactBinaryReade.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,bond::CompactBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
