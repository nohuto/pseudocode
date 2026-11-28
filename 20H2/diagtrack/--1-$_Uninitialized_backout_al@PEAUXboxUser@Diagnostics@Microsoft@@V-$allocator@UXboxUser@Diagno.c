/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAUXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180152BE0
 * Callers:
 *     _std::_Uninitialized_copy_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long____std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long____std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______::_1_::dtor$0 @ 0x1802B07CA (_std--_Uninitialized_copy_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--all.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<Microsoft::Diagnostics::XboxUser *>::~_Uninitialized_backout_al<Microsoft::Diagnostics::XboxUser *>(
        char ***a1)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(*a1, a1[1]);
}
