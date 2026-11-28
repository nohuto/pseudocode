/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAUXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180097E38
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey____::_1_::dtor$32 @ 0x18015A257 (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnost_ea_18015A257.c)
 *     _std::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser___::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser____::_1_::dtor$32 @ 0x1801AF245 (_std--vector_Microsoft--Diagnostics--XboxUser_std--allocator_Microsoft--Diagnostics_ea_1801AF245.c)
 *     _std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______::_1_::dtor$14 @ 0x1801C21CA (_std--vector_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--all_ea_1801C21CA.c)
 *     _std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Assign_range_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______ptr64__::_1_::dtor$30 @ 0x1801F3D61 (_std--vector_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--all_ea_1801F3D61.c)
 *     _std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Assign_range_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______ptr64__::_1_::dtor$44 @ 0x1801F3D6D (_std--vector_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--all_ea_1801F3D6D.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<Microsoft::Diagnostics::XboxUser *>::~_Uninitialized_backout_al<Microsoft::Diagnostics::XboxUser *>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 40LL )
    result = std::wstring::_Tidy_deallocate(i);
  return result;
}
