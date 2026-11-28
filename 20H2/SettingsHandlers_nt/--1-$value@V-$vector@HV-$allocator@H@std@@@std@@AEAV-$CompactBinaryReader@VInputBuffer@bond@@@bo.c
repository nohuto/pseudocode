/*
 * XREFs of ??1?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1801B6968
 * Callers:
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__3__bond::reflection::FieldTemplate_10_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerActionTriggers_std::vector_int_std::allocator_int____0_&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__boost::mpl::l_item_boost::mpl::long__2__bond::reflection::FieldTemplate_20_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerActionTriggers_std::vector_int_std::allocator_int____24_&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_30_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerActionTriggers_std::vector_int_std::allocator_int____48_&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__boost::mpl::l_end________bond::To_Windows::Data::Input::RadialControllerActionTriggers_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActionTriggers______::_1_::dtor$6 @ 0x180258B86 (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-_--ReadFields_bo_ea_180258B86.c)
 * Callees:
 *     ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1801B725C (--$Skip@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@b.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
