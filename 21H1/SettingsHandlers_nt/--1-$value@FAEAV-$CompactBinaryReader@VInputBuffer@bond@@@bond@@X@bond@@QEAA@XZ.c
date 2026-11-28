/*
 * XREFs of ??1?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180059E80
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$10 @ 0x180241172 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_180241172.c)
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__6__bond::reflection::FieldTemplate_30_bond::reflection::optional_field_modifier_Windows::Data::BlueLightReduction::Settings_Windows::Data::BlueLightReduction::ScheduleTime_4_&Windows::Data::BlueLightReduction::Settings::Schema::s_manualScheduleBlueLightReductionOffTime_metadata__boost::mpl::l_item_boost::mpl::long__5__bond::reflection::FieldTemplate_40_bond::reflection::optional_field_modifier_Windows::Data::BlueLightReduction::Settings_short_6_&Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata__boost::mpl::l_item_boost::mpl::long__4__bond::reflection::FieldTemplate_50_bond::reflection::optional_field_modifier_Windows::Data::BlueLightReduction::Settings_Windows::Data::BlueLightReduction::ScheduleTime_8_&Windows::Data::BlueLightReduction::Settings::Schema::s_sunsetTime_metadata__boost::mpl::l_item_boost::mpl::long__3__bond::reflection::FieldTemplate_60_bond::reflection::optional_field_modifier_Windows::Data::BlueLightReduction::Settings_Windows::Data::BlueLightReduction::ScheduleTime_10_&Windows::Data::BlueLightReduction::Settings::Schema::s_sunriseTime_metadata__boost::mpl::l_item_boost::mpl::long__2__bond::reflection::FieldTemplate_70_bond::reflection::optional_field_modifier_Windows::Data::BlueLightReduction::Settings_bool_12_&Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata__boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_80_bond::reflection::optional_field_modifier_Windows::Data::BlueLightReduction::Settings_bool_13_&Windows::Data::BlueLightReduction::Settings::Schema::s_darkMode_metadata__boost::mpl::l_end______________bond::To_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings________::_1_::dtor$17 @ 0x180241218 (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-_--ReadFields_bo_ea_180241218.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x180254D42 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--Co_ea_180254D42.c)
 * Callees:
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18005A234 (--$Skip@FV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<short,bond::CompactBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
