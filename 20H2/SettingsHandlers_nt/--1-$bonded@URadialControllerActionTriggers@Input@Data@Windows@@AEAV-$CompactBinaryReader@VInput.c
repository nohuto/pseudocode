/*
 * XREFs of ??1?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1801B7BE4
 * Callers:
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__2__bond::reflection::FieldTemplate_21_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerActions_int_28_&Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata__boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_30_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerActions_Windows::Data::Input::RadialControllerActionTriggers_32_&Windows::Data::Input::RadialControllerActions::Schema::s_triggers_metadata__boost::mpl::l_end______bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions______::_1_::dtor$3 @ 0x180258DFD (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-_--ReadFields_bo_ea_180258DFD.c)
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__3__bond::reflection::FieldTemplate_11_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerTool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____8_&Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata__boost::mpl::l_item_boost::mpl::long__2__bond::reflection::FieldTemplate_20_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerTool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____40_&Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata__boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_30_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerTool_Windows::Data::Input::RadialControllerActionTriggers_72_&Windows::Data::Input::RadialControllerTool::Schema::s_virtualKeyActions_metadata__boost::mpl::l_end________bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool______::_1_::dtor$6 @ 0x180259025 (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-_--ReadFields_bo_ea_180259025.c)
 * Callees:
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1801B7CC0 (--$Skip@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerActionTrigge.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rbx

  if ( *(_BYTE *)(a1 + 40) )
    result = bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::CompactBinaryReader<bond::InputBuffer> &>>(*(_QWORD *)(a1 + 32));
  v3 = *(volatile signed __int32 **)(a1 + 24);
  if ( v3 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      result = (unsigned int)_InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return result;
}
