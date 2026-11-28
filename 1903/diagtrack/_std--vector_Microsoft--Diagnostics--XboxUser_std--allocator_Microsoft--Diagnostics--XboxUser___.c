/*
 * XREFs of _std::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser___::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const_&_unsigned_long_const_&__::_1_::catch$74 @ 0x1800815CA
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x180045F6C (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser___::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const___unsigned_long_const____::_1_::catch_74(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(a1, *(_QWORD *)(a2 + 128), *(_QWORD *)(a2 + 32));
  std::_Deallocate<16,0>(*(void **)(a2 + 40), 40LL * *(_QWORD *)(a2 + 136));
  throw;
}
