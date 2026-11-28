/*
 * XREFs of _std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____long_____::_Emplace_reallocate_std::basic_string_view_wchar_t_std::char_traits_wchar_t____long_&__::_1_::catch$0 @ 0x1802B7D7B
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x18005E0B4 (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____long_____::_Emplace_reallocate_std::basic_string_view_wchar_t_std::char_traits_wchar_t____long____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(a1, *(_QWORD *)(a2 + 128), *(_QWORD *)(a2 + 40));
  std::_Deallocate<16,0>(*(char **)(a2 + 48), (const struct std::nothrow_t *)(40LL * *(_QWORD *)(a2 + 136)));
  throw;
}
