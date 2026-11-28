/*
 * XREFs of ??1?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18005B6E8
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$11 @ 0x180242B4E (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_180242B4E.c)
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__2__bond::reflection::FieldTemplate_20_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerSettings_Windows::Data::Input::RadialControllerActions_0_&Windows::Data::Input::RadialControllerSettings::Schema::s_defaultActions_metadata__boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_40_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerSettings_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__________104_&Windows::Data::Input::RadialControllerSettings::Schema::s_appTools_metadata__boost::mpl::l_end______bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings________::_1_::dtor$4 @ 0x180256370 (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-_--ReadFields_bo_ea_180256370.c)
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__2__bond::reflection::FieldTemplate_21_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerActions_int_28_&Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata__boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_30_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerActions_Windows::Data::Input::RadialControllerActionTriggers_32_&Windows::Data::Input::RadialControllerActions::Schema::s_triggers_metadata__boost::mpl::l_end______bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions______::_1_::dtor$0 @ 0x1802565C3 (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-_--ReadFields_bo_ea_1802565C3.c)
 *     _bond::DeserializeElements_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::value_Windows::Data::Input::RadialControllerTool_bond::CompactBinaryReader_bond::InputBuffer__&_void____::_1_::dtor$2 @ 0x18025660B (_bond--DeserializeElements_std--vector_Windows--Data--Input--RadialControllerTool_s_ea_18025660B.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$2 @ 0x1802567B5 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--Co_ea_1802567B5.c)
 * Callees:
 *     ??$Skip@HV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18005BA48 (--$Skip@HV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<int,bond::CompactBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
