/*
 * XREFs of ??1?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18005A7C0
 * Callers:
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__3__bond::reflection::FieldTemplate_11_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerTool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____8_&Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata__boost::mpl::l_item_boost::mpl::long__2__bond::reflection::FieldTemplate_20_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerTool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____40_&Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata__boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_30_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerTool_Windows::Data::Input::RadialControllerActionTriggers_72_&Windows::Data::Input::RadialControllerTool::Schema::s_virtualKeyActions_metadata__boost::mpl::l_end________bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool______::_1_::dtor$3 @ 0x180258BCE (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-_--ReadFields_bo_ea_180258BCE.c)
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__3__bond::reflection::FieldTemplate_11_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerTool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____8_&Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata__boost::mpl::l_item_boost::mpl::long__2__bond::reflection::FieldTemplate_20_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerTool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____40_&Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata__boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_30_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerTool_Windows::Data::Input::RadialControllerActionTriggers_72_&Windows::Data::Input::RadialControllerTool::Schema::s_virtualKeyActions_metadata__boost::mpl::l_end________bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool______::_1_::dtor$0 @ 0x180259001 (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-_--ReadFields_bo_ea_180259001.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$8 @ 0x180259013 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_180259013.c)
 * Callees:
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18005AC1C (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$CompactBinaryReader@VIn.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<std::wstring,bond::CompactBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
